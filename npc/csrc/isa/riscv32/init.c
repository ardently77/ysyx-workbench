#include <common.h>
#include <memory/paddr.h>
#include <isa.h>
//void device_update();

static const uint32_t img [] = {
  0x00000297,  // auipc t0,0
  0x00028823,  // sb  zero,16(t0)
  0x0102c503,  // lbu a0,16(t0)
  0x00100073,  // ebreak (used as nemu_trap)
  0xdeadbeef,  // some data
};

static void restart() {
   
   for(int i = 0; i < 2; i++) {
    
    npc->rst = 1; npc->clk = 0; npc->eval(); 
    //m_trace->dump(sim_time); sim_time++;

    npc->rst = 1; npc->clk = 1; npc->eval(); 
    //m_trace->dump(sim_time); sim_time++;
  }
    //device_update();
    cpu.pc = RESET_VECTOR;
    cpu.gpr[0] = 0;
}

void init_isa() {

    memcpy(guest_to_host(RESET_VECTOR), img, sizeof(img));

    restart();

}