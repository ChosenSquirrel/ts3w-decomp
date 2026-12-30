#include <stdint.h>
extern "C" void __cdecl sub_00960870(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned char __thiscall sub_009507F0(char* a0, unsigned a1) {
    unsigned v1 = a1;
    unsigned v2 = *(const unsigned*)((uintptr_t)((uintptr_t)a0) + 4u);
    unsigned p3 = v1;
    unsigned p4 = v2;
    sub_00960870(p4, p3);
    unsigned v5 = (unsigned)(unsigned char)(1u);
    return (unsigned char)(v5);
}
