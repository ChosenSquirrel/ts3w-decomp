#include <stdint.h>
extern "C" unsigned __thiscall sub_00610370(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00613F10(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11CECC8u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_12;
    r_eax = sub_00610370((char*)r_ecx, r_eax);
    L_12:
    return r_eax;
}
