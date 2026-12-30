#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) void __cdecl sub_0080F9E0(unsigned a1, unsigned a2, unsigned a3) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(r_ecx))) goto L_1D;
    r_edx = a3;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_edx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    L_12:
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax)) == (unsigned)(r_edx))) goto L_1D;
    r_eax = r_eax + (8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) != (unsigned)(r_ecx))) goto L_12;
    L_1D:
    return;
}
