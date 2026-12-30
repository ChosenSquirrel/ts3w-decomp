#include <stdint.h>
extern "C" unsigned __cdecl sub_004ED840(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_004ED920(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned v1 = a2;
    unsigned v2 = a1;
    unsigned p3 = v1;
    unsigned p4 = v2;
    unsigned p5 = (uintptr_t)a0;
    unsigned v6 = sub_004ED840(2u, 3u, p5, p4, p3, 0u);
    return v6;
}
