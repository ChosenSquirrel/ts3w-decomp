#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00618DB0(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_ecx = a3;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a2;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = r_eax >> ((unsigned char)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = r_edx >> ((unsigned char)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_19;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_19:
    if (__builtin_expect(((r_edx) != 0), 0)) goto L_22;
    r_edx = 1u;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    L_22:
    r_ecx = a4;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_2C;
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_eax;
    L_2C:
    r_eax = a5;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_36;
    *(volatile unsigned*)((uintptr_t)r_eax) = r_edx;
    L_36:
    return;
}
