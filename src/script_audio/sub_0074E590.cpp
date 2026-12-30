#include <stdint.h>
extern "C" void __cdecl sub_0074E510();

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_0074E590() {
    unsigned r_ecx;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11D40C4u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_F;
    __asm__ volatile("");
    sub_0074E510();
    return;
    L_F:
    return;
}
