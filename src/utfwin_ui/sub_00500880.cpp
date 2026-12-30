#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00500880(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_18;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a3;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = r_edx;
    __asm__ volatile("#1");
    return;
    L_18:
    if (__builtin_expect(((unsigned)(r_eax) != (unsigned)(1u)), 0)) goto L_2B;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a3;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 8u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xCu) = r_edx;
    L_2B:
    __asm__ volatile("#2");
    return;
}
