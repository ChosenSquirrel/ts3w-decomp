#include <stdint.h>
extern "C" void __thiscall sub_005C94A0(char*, unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_005E0160(char* a0, unsigned a1, unsigned a2, unsigned a3) {
    unsigned r_ecx = (unsigned)a0;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x20u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_C;
    __asm__ volatile("");
    sub_005C94A0((char*)r_ecx, a1, a2, a3);
    return;
    L_C:
    return;
}
