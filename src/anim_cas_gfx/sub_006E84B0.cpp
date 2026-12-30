#include <stdint.h>
extern "C" void __thiscall sub_006E6480(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006E84B0(char* a0, unsigned a1, unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_C;
    __asm__ volatile("");
    sub_006E6480((char*)r_ecx, a1, a2);
    return;
    L_C:
    return;
}
