#include <stdint.h>
extern "C" void __thiscall sub_0079A300(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00C4B2C0(char* a0, unsigned a1, unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x29Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_F;
    __asm__ volatile("");
    sub_0079A300((char*)r_ecx, a1, a2);
    return;
    L_F:
    return;
}
