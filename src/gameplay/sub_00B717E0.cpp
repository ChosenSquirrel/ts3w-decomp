#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00B717E0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_edx = (unsigned)(*(const unsigned short*)((uintptr_t)r_ecx + 0x1A4u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_edx) <= (unsigned)(r_eax)), 0)) goto L_16;
    *(volatile unsigned short*)((uintptr_t)r_ecx + 0x1A4u) = (unsigned short)r_eax;
    L_16:
    return;
}
