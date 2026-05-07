#include <common.h>
#include <memory/paddr.h>
#include <device/mmio.h>

#if defined(CONFIG_PMEM_MALLOC)
static uint8_t *pmem = NULL;
#else
static uint8_t pmem[CONFIG_MSIZE] PG_ALIGN = {};
#endif

uint8_t* guest_to_host(paddr_t paddr) {

  return pmem + paddr - CONFIG_MBASE;

}

extern "C" word_t pmem_read(paddr_t addr) {

  if(likely(in_pmem(addr))) {
    word_t ret = *(uint32_t *)guest_to_host(addr);
    return ret;
  }
  IFDEF(CONFIG_DEVICE, return mmio_read(addr, 4));

}

extern "C" void pmem_write(paddr_t addr, word_t data, int wmask) {
  
  if(likely(in_pmem(addr))) {
    if(wmask == 4) *(uint32_t *)guest_to_host(addr) = data;
    if(wmask == 2) *(uint16_t *)guest_to_host(addr) = data;
    if(wmask == 1) *(uint8_t *)guest_to_host(addr) = data;\
    return;
  }
  IFDEF(CONFIG_DEVICE, mmio_write(addr, wmask, data); return);

  

}

static void out_of_bound(paddr_t addr) {
  panic("address = " FMT_PADDR " is out of bound of pmem [" FMT_PADDR ", " FMT_PADDR "] at pc = " FMT_WORD,
     addr, PMEM_LEFT, PMEM_RIGHT, Inst);
}

void init_mem() {
#if defined(CONFIG_PMEM_MALLOC)
  pmem = malloc(CONFIG_MSIZE);
  assert(pmem);
#endif
  IFDEF(CONFIG_MEM_RANDOM, memset(pmem, 0, CONFIG_MSIZE));
  Log("physical memory area [" FMT_PADDR ", " FMT_PADDR "]", PMEM_LEFT, PMEM_RIGHT);
}

word_t paddr_read(paddr_t addr) {

#ifdef CONFIG_MTRACE
  if (in_pmem(addr)) log_write("read:addr=0x%08x data=0x%08x\n",addr,pmem_read(addr));
  else log_write("read:addr=0x%08x out of pmem\n",addr);
#endif

  if (likely(in_pmem(addr))) return pmem_read(addr);

#ifdef CONFIG_ITRACE
	nemu_state.state=NEMU_ABORT;
#else
  out_of_bound(addr);
#endif

  return 0;

}

void paddr_write(paddr_t addr, word_t data) {

#ifdef CONFIG_MTRACE
	if(in_pmem(addr)) log_write("write:addr=0x%08x data=0x%08x\n",addr,data);
  else log_write("write:addr=0x%08x out of pmem\n",addr);
#endif

  if (likely(in_pmem(addr))) { pmem_write(addr, data, 4); return; }
  
#ifdef CONFIG_ITRACE
	nemu_state.state=NEMU_ABORT;
#else
  out_of_bound(addr);
#endif

}