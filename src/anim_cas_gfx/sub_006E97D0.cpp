#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __cdecl sub_006E97D0() {
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11D1860u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_A;
    return;
    L_A:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x1C0u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x104u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return;
}
