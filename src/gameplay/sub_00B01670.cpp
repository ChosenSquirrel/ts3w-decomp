#include <stdint.h>
extern "C" unsigned __thiscall sub_00935770(char*, unsigned);
extern "C" unsigned __thiscall sub_00C895D0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00B01670(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_28;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11ECF08u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_00935770((char*)r_ecx, r_eax);
    if (((r_eax) == 0)) goto L_28;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00C895D0((char*)r_ecx);
    if ((((unsigned char)r_eax) == 0)) goto L_28;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_28:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
