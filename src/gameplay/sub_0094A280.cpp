#include <stdint.h>
extern "C" void __thiscall sub_005BF4C0(char*, unsigned);

extern "C" __attribute__((minsize, no_stack_protector)) void __thiscall sub_0094A280(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_ecx = *(const unsigned*)((uintptr_t)r_ecx + 0x48u);
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_C;
    __asm__ volatile("");
    sub_005BF4C0((char*)r_ecx, a1);
    return;
    L_C:
    r_eax = a1;
    r_ecx = *(const unsigned*)((uintptr_t)r_eax);
    if (__builtin_expect(((unsigned)(r_ecx) == (unsigned)(*(const unsigned*)((uintptr_t)r_eax + 4u))), 0)) goto L_21;
    *(volatile unsigned short*)((uintptr_t)r_ecx) = 0u;
    r_ecx = *(const unsigned*)((uintptr_t)r_eax);
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_ecx;
    L_21:
    return;
}
