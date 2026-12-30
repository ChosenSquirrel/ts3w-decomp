#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0045CF20(char* a0, unsigned a1, unsigned a2) {
    unsigned r_eax = 0;
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    if (__builtin_expect(((unsigned)(a1) != (unsigned)(0x12Du)), 0)) goto L_15;
    bool cc1 = ((unsigned)(a2) != (unsigned)(0u));
    r_eax = (unsigned)(unsigned char)cc1;
    *(volatile unsigned char*)((uintptr_t)(r_ecx) + 0x20u) = (unsigned char)(r_eax);
    L_15:
    return;
}
