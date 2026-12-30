#include <stdint.h>
extern "C" unsigned __thiscall sub_00B65910(char*, unsigned);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_00AB5FA0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_ecx = *(const unsigned*)((uintptr_t)r_ecx + 0x2C8u);
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_F;
    __asm__ volatile("");
    return sub_00B65910((char*)r_ecx, a1);
    L_F:
    r_eax = a1;
    r_ecx = *(const unsigned*)((uintptr_t)r_eax);
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_ecx;
    return r_eax;
}
