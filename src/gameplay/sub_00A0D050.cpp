#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00A0D050(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_9;
    return;
    L_9:
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_eax)) == (unsigned)(r_ecx)), 0)) goto L_1E;
    L_11:
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 4u)) == (unsigned)(0u)), 0)) goto L_1E;
    r_eax = r_eax + (8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax)) != (unsigned)(r_ecx))) goto L_11;
    L_1E:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return;
}
