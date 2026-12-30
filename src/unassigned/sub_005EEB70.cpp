#include <stdint.h>
extern "C" unsigned __thiscall sub_005EE770(char*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_005EEB70(char* a0, unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_005EE770((char*)((uintptr_t)a0), 0u, p2);
    return v3;
}
