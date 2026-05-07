#include <common.h>
#include <memory/paddr.h>

extern "C" int vaddr_read(int addr) {
  return paddr_read(addr);
}

extern "C" void vaddr_write(int addr, int data) {
  paddr_write(addr, data);
}