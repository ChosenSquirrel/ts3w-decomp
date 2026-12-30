#include <stdint.h>
extern "C" unsigned __thiscall sub_00935770(char*, unsigned);
extern "C" unsigned __thiscall sub_00941BC0(char*);

extern "C" __attribute__((no_stack_protector)) void __stdcall sub_005719A0(volatile unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_1E;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11DC484u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00935770((char*)r_ecx, p1);
    if (((r_eax) == 0)) goto L_1E;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00941BC0((char*)r_ecx);
    L_1E:
    return;
}
