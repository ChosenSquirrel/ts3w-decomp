#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_007130F0(char* a0, unsigned a1) {
    unsigned v1 = a1;
    unsigned v2 = (unsigned)((uintptr_t)(v1) + ((uintptr_t)(v1) * 4u));
    unsigned v3 = (unsigned)((uintptr_t)((uintptr_t)a0) + ((uintptr_t)(v2) * 4u) + 0x178u);
    return v3;
}
