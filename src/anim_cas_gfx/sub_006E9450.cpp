#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) void __thiscall sub_006E9450(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    if (((unsigned char)(*(const unsigned char*)(uintptr_t)0x115B178u) == (unsigned char)(1u))) goto L_2F;
    r_eax = a2;
    r_edx = a3;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x528u) = r_eax;
    r_eax = (unsigned)(unsigned char)(*(const volatile unsigned char*)&a1);
    bool cc1 = ((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x520u)) == (unsigned char)((unsigned char)r_eax));
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x52Cu) = r_edx;
    if (cc1) goto L_2F;
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0x520u) = (unsigned char)r_eax;
    L_2F:
    return;
}
