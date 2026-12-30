#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_004F5660(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    bool cc1 = (((*(const unsigned char*)((uintptr_t)r_ecx + 8u)) & (4u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_ecx) = 0xFB96B4u;
    if (cc1) goto L_20;
    unsigned p2 = r_ecx;
    using F3 = unsigned (__cdecl*)(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
    r_eax = (*(F3*)(uintptr_t)0x114CA0Cu)(1u, p2, 0u, 0u, 0u, 0u);
    L_20:
    return;
}
