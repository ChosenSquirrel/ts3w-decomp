#include <stdint.h>
extern "C" unsigned __thiscall sub_006C4BE0(char*, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_006C4CF0(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned v1 = a2;
    unsigned v2 = a1;
    unsigned p3 = v1;
    unsigned p4 = v2;
    unsigned v5 = sub_006C4BE0((char*)((uintptr_t)a0), 0x6C6030u, p4, p3);
    return v5;
}
