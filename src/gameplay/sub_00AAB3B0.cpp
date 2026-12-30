#include <stdint.h>
extern "C" unsigned __thiscall sub_00984550(char*);

extern "C" __attribute__((minsize, no_stack_protector)) void __thiscall sub_00AAB3B0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = sub_00984550((char*)r_ecx);
    if (((r_eax) == 0)) goto L_1D;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x664u);
    if (((r_eax) == 0)) goto L_1D;
    r_ecx = (unsigned)(unsigned char)(*(const volatile unsigned char*)&a1);
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x106u) = (unsigned char)r_ecx;
    L_1D:
    return;
}
