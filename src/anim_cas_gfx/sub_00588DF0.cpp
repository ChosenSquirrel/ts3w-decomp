#include <stdint.h>
extern "C" void __cdecl sub_0059ECE0();

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00588DF0() {
    unsigned r_ecx;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11CE3F4u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_F;
    __asm__ volatile("");
    sub_0059ECE0();
    return;
    L_F:
    return;
}
