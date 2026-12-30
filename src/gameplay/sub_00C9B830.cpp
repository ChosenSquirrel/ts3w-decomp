#include <stdint.h>
extern "C" unsigned __cdecl sub_004FE350(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned char __thiscall sub_00C9B830(char* a0, unsigned a1) {
    unsigned v1 = *(const unsigned*)((uintptr_t)((uintptr_t)a0) + 0x58u);
    unsigned v2 = a1;
    unsigned p3 = v1;
    unsigned p4 = v2;
    unsigned v5 = sub_004FE350(p4, p3);
    bool cc6 = (v5 != 0);
    unsigned v7 = (unsigned)(unsigned char)cc6;
    return (unsigned char)(v7);
}
