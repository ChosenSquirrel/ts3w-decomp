#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0060F700(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned char)(*(const unsigned char*)&a1) == (unsigned char)(0u))) goto L_B;
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0x27u) = 0u;
    L_B:
    return;
}
