#include <stdint.h>
extern "C" void __cdecl sub_0054BF70(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned char __thiscall sub_0054C580(char* a0, unsigned a1) {
    unsigned v1 = a1;
    unsigned v2 = *(const unsigned*)((uintptr_t)((uintptr_t)a0) + 0x433Cu);
    unsigned p3 = v1;
    unsigned p4 = v2;
    sub_0054BF70(p4, p3);
    unsigned v5 = (unsigned)(unsigned char)(1u);
    return (unsigned char)(v5);
}
