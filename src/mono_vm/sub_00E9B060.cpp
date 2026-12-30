#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E9B060(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_ecx) < (unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x3Cu))), 0)) goto L_30;
    using F1 = unsigned (__cdecl*)(unsigned, unsigned, unsigned, unsigned);
    r_eax = (*(F1*)(uintptr_t)0xF955BCu)(0x108CA30u, 0x10ECAD8u, 0x376u, 0x10ECB04u);
    r_eax = 0xF97F7Au;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_30:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x38u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
