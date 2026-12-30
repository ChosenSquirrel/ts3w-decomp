#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_009EFC50(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_eax - 0x7D8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((unsigned)(r_ecx) > (unsigned)(0x10u)), 0)) goto L_17;
    r_eax = *(const volatile unsigned*)(((uintptr_t)r_eax * 4u) + 0x117FBF8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_17:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
