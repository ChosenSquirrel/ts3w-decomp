#include <stdint.h>
extern "C" unsigned __thiscall sub_0050CB60(char*, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_0050DB00(char* a0, unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_0050CB60((char*)((uintptr_t)a0), p2, 0u, 0u);
    return v3;
}
