#include <stdint.h>
extern "C" unsigned __thiscall sub_0095FC50(char*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_0095FCD0(char* a0, unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_0095FC50((char*)((uintptr_t)a0), 0x800u, p2);
    return v3;
}
