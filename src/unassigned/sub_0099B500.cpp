#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned long long __thiscall sub_0099B500(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned v1 = a1;
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0)) = 0x104A67Cu;
    unsigned v2 = *(const unsigned*)((uintptr_t)(v1));
    unsigned v3 = a2;
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 4u) = v2;
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0)) = 0x104A68Cu;
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 8u) = v3;
    return ((unsigned long long)(v2) << 32) | (unsigned)((uintptr_t)a0);
}
