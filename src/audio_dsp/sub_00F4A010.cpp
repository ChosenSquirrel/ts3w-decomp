#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F4A010(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) != (unsigned)(0xFFFFFFFFu)), 0)) goto L_F;
    r_eax = 0x113C0B8u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_F:
    r_eax = *(const volatile unsigned*)(((uintptr_t)r_eax * 4u) + 0x113CC14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
