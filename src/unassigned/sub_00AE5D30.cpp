#include <stdint.h>
extern "C" unsigned __thiscall sub_00AE4D80(char*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_00AE5D30(char* a0, unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_00AE4D80((char*)((uintptr_t)a0), p2, 1u);
    return v3;
}
