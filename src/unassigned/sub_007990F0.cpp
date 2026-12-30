#include <stdint.h>
extern "C" unsigned __thiscall sub_00799060(char*, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_007990F0(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned v1 = a2;
    unsigned v2 = a1;
    unsigned p3 = v1;
    unsigned p4 = v2;
    unsigned v5 = sub_00799060((char*)((uintptr_t)a0), p4, p3, 1u, 4u);
    return v5;
}
