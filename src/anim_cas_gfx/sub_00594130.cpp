#include <stdint.h>
extern "C" __attribute__((target("tune=bonnell"), no_stack_protector)) unsigned __thiscall sub_00594130(char* a0) {
    unsigned v1 = *(const unsigned*)((uintptr_t)((uintptr_t)a0) + 0x10u);
    unsigned v2 = *(const unsigned*)((uintptr_t)((uintptr_t)a0));
    unsigned v3 = *(const unsigned*)((uintptr_t)((uintptr_t)a0) + 0xCu);
    unsigned v4 = (unsigned)((uintptr_t)(v1) + (uintptr_t)(v2) + 1u);
    *(volatile unsigned*)((uintptr_t)(v3) + 8u) = v4;
    return v4;
}
