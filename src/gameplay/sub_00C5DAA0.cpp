#include <stdint.h>
extern "C" unsigned __thiscall sub_00C45E80(char*);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00C5DAA0(unsigned a1, unsigned a2) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = a2;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) != 0)) goto L_16;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00C45E80((char*)r_ecx);
    if (((r_eax) == 0)) goto L_1A;
    L_16:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = r_ecx;
    L_1A:
    return;
}
