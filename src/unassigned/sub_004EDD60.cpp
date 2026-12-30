#include <stdint.h>
extern "C" unsigned __thiscall sub_004EDB50(char*, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_004EDD60(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned v1 = a2;
    unsigned v2 = a1;
    unsigned p3 = v1;
    unsigned p4 = v2;
    unsigned v5 = sub_004EDB50((char*)((uintptr_t)a0), 2u, 4u, p4, p3);
    return v5;
}
