#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006FB2C0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x1B8u)) == (unsigned)(r_eax))) goto L_19;
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0x208u) |= 1u;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x1B8u) = r_eax;
    L_19:
    return;
}
