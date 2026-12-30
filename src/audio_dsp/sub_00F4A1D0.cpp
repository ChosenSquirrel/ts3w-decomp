#include <stdint.h>
extern "C" unsigned __thiscall sub_00F49C70(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F4A1D0(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00F49C70((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_24;
    if (((unsigned)(r_ecx) != (unsigned)(1u))) goto L_1E;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax)) == (unsigned)(0u))) goto L_24;
    L_1E:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_24:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
