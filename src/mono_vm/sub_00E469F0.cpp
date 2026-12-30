#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E469F0(unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    if (__builtin_expect(((unsigned)(a1) != (unsigned)(0u)), 0)) goto L_27;
    using F1 = unsigned (__cdecl*)(unsigned, unsigned, unsigned, unsigned);
    r_eax = (*(F1*)(uintptr_t)0xF955BCu)(0x108CA30u, 0x108CC54u, 0x1B8u, 0x108CC74u);
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_27:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
