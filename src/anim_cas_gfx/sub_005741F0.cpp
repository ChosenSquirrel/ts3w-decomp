#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_005741F0(char* a0) {
    unsigned x1 = (unsigned)((uintptr_t)a0 + 0x19660u);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)((uintptr_t)a0 + 0x40u) = (unsigned)x1;
    return (unsigned)x1;
}
