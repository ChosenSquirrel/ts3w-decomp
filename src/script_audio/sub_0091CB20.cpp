#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0091CB20(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_19;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a3;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x28u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x2Cu) = r_edx;
    __asm__ volatile("#1");
    return;
    L_19:
    if (__builtin_expect(((unsigned)(r_eax) != (unsigned)(1u)), 0)) goto L_2F;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a3;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x30u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x34u) = r_edx;
    __asm__ volatile("#2");
    return;
    L_2F:
    if (__builtin_expect(((unsigned)(r_eax) != (unsigned)(2u)), 0)) goto L_42;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a3;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x38u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x3Cu) = r_edx;
    L_42:
    __asm__ volatile("#3");
    return;
}
