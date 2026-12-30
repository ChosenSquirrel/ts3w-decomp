#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00574210(char* a0) {
    unsigned x1 = (unsigned)((uintptr_t)a0 + 0x75A0u);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)((uintptr_t)a0 + 0x44u) = (unsigned)x1;
    return (unsigned)x1;
}
