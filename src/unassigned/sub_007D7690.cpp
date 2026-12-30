#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_007D7690(unsigned a1, unsigned a2) {
    unsigned v1 = a1;
    unsigned v2 = a2;
    unsigned v3 = ((v1) >> (0x1Bu));
    unsigned v4 = ((v3) + (1u));
    *(volatile unsigned*)((uintptr_t)(v2)) = v4;
    return v4;
}
