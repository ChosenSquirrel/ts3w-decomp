#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_006D0310(char* a0, unsigned a1) {
    unsigned v1 = a1;
    unsigned v2 = *(const unsigned*)((uintptr_t)((uintptr_t)a0) + 0x28u);
    unsigned v3 = (unsigned)((uintptr_t)(v1) + ((uintptr_t)(v1) * 4u));
    unsigned v4 = (unsigned)((uintptr_t)(v2) + ((uintptr_t)(v3) * 8u) + 0x18u);
    return v4;
}
