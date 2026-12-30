#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006E3D40(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x17Eu)) != (unsigned char)(0u)), 0)) goto L_10;
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0x17Eu) = 1u;
    L_10:
    return;
}
