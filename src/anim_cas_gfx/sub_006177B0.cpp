#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_006177B0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) < (unsigned)(0x9Au)), 0)) goto L_D;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_D:
    r_ecx = (unsigned)(((uintptr_t)r_eax * 8u));
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = r_ecx - (r_eax);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = (unsigned)(((uintptr_t)r_ecx * 4u) + 0xFE8378u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
