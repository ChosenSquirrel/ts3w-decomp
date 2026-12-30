#include <stdint.h>
extern "C" unsigned __thiscall sub_00C8B3B0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00C5BF30(volatile unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11ED034u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00C8B3B0((char*)r_ecx);
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_edx) != (unsigned)(*(const unsigned*)((uintptr_t)r_ecx)))) goto L_33;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned)(r_edx) != (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 8u)))) goto L_33;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned)(r_edx) != (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0xCu)))) goto L_33;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) != (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 4u)))) goto L_33;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_33:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
