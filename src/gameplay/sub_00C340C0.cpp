#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) void __thiscall sub_00C340C0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = (unsigned)(unsigned char)(*(const volatile unsigned char*)&a1);
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0xDu)) == (unsigned char)((unsigned char)r_eax))) goto L_19;
    bool cc1 = ((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0xCu)) == (unsigned char)(0u));
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0xDu) = (unsigned char)r_eax;
    if (cc1) goto L_19;
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0xB2u) = 1u;
    L_19:
    return;
}
