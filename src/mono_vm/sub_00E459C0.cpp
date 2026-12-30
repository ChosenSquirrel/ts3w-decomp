#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E459C0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_28;
    using F1 = unsigned (__cdecl*)(unsigned, unsigned, unsigned, unsigned);
    r_eax = (*(F1*)(uintptr_t)0xF955BCu)(0x108CA30u, 0x108CC10u, 0x118u, 0x108CC34u);
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_28:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
