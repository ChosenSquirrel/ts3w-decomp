#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_006243D0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x408u)) != (unsigned)(r_eax))) goto L_16;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x40Cu)) == (unsigned)(0x50u))) goto L_18;
    L_16:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_18:
    return r_eax;
}
