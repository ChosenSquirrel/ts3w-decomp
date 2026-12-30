#include <stdint.h>
extern "C" void __thiscall sub_005827B0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00582820(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x10u)) != (unsigned char)(0u)), 0)) goto L_F;
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0x10u) = 1u;
    sub_005827B0((char*)r_ecx);
    return;
    L_F:
    return;
}
