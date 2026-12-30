#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00A0DE20(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_1B;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect((((*(const unsigned char*)((uintptr_t)r_ecx + 8u)) & (8u)) == 0), 0)) goto L_17;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x14u) = 1u;
    __asm__ volatile("#1");
    return;
    L_17:
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x15u) = 1u;
    L_1B:
    __asm__ volatile("#2");
    return;
}
