#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006E3D20(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x17Eu)) == (unsigned char)(0u))) goto L_10;
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0x17Eu) = 0u;
    L_10:
    return;
}
