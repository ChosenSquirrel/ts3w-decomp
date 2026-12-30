#include <stdint.h>
extern "C" unsigned __thiscall sub_00598CC0(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00598F90(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11CE2C0u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_19;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_eax;
    unsigned p2 = r_edx;
    r_eax = sub_00598CC0((char*)r_ecx, p2, p1);
    L_19:
    return;
}
