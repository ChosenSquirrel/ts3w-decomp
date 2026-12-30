#include <stdint.h>
extern "C" unsigned __cdecl sub_009B00D0(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_009B0150(char* a0, unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned p3 = (uintptr_t)a0;
    unsigned v4 = sub_009B00D0(p3, p2);
    return v4;
}
