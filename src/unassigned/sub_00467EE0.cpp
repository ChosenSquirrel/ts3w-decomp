#include <stdint.h>
extern "C" unsigned __cdecl sub_004DD540(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_00467EE0(char* a0, unsigned a1) {
    unsigned v1 = a1;
    unsigned v2 = *(const unsigned*)((uintptr_t)((uintptr_t)a0) + 0x134u);
    unsigned p3 = v1;
    unsigned p4 = v2;
    unsigned v5 = sub_004DD540(p4, p3, 0u);
    return v5;
}
