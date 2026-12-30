#include <stdint.h>
extern "C" unsigned __thiscall sub_00E770E0(char*);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00E175B0(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5, volatile unsigned a6, volatile unsigned a7) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = a4;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_14;
    r_eax = sub_00E770E0((char*)r_ecx);
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_eax;
    __asm__ volatile("#1");
    return;
    L_14:
    r_edx = a5;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = a6;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = r_edx;
    r_edx = a7;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_edx;
    __asm__ volatile("#2");
    return;
}
