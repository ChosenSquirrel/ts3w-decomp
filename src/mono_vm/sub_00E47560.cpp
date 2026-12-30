#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E47560(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_26;
    using F1 = unsigned (__cdecl*)(unsigned, unsigned, unsigned, unsigned);
    r_eax = (*(F1*)(uintptr_t)0xF955BCu)(0x108CA30u, 0x108CE7Cu, 0xBAu, 0x108CA70u);
    return r_eax;
    L_26:
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p2 = r_ecx;
    unsigned p3 = r_edx;
    unsigned p4 = r_eax;
    using F5 = unsigned (__cdecl*)(unsigned, unsigned, unsigned, unsigned);
    r_eax = (*(F5*)(uintptr_t)0xF9567Cu)(p4, p3, 4u, p2);
    return r_eax;
}
