#include <am.h>
#include <riscv/npc.h>
#include <riscv/riscv.h>

#define KEYDOWN_MASK 0x8000

void __am_input_keybrd(AM_INPUT_KEYBRD_T *kbd) {
  uint32_t code = inl(KBD_ADDR);
  if ((code & 0xfffff000) == KEYDOWN_MASK) {
    kbd->keydown = true;
    kbd->keycode = code & 0xffff00ff;
  }
  else {
    kbd->keydown = false;
    kbd->keycode = AM_KEY_NONE;
  }
}
