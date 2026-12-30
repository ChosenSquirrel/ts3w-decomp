#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __thiscall sub_00C5D9B0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((unsigned)(r_edx) != (unsigned)(r_eax)), 0)) goto L_19;
    *(volatile unsigned*)((uintptr_t)r_ecx + 8u) = 0u;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xCu) += -1;
    return;
    L_19:
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 8u)) != (unsigned)(r_eax)), 0)) goto L_21;
    *(volatile unsigned*)((uintptr_t)r_ecx + 8u) = r_edx;
    L_21:
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xCu) += -1;
    return;
}
