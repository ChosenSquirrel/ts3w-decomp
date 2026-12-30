#include <stdint.h>
extern "C" __attribute__((target("sse2,tune=slm"), no_stack_protector)) unsigned __thiscall sub_00D255B0(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned v1 = a1;
    float f2 = *(const float*)&a2;
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 0xE0u) = v1;
    *(float*)((uintptr_t)((uintptr_t)a0) + 0xE4u) = f2;
    return v1;
}
