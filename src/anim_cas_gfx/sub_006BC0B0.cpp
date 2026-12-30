#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006BC0B0(char* a0) {
    *(volatile unsigned char*)((uintptr_t)a0 + 0x100u) &= 0xFEu;
}
