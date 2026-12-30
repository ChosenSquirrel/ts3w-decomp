#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_0099B4B0(char* a0, unsigned a1) {
    unsigned v1 = a1;
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0)) = 0x104A67Cu;
    unsigned v2 = *(const unsigned*)((uintptr_t)(v1));
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 4u) = v2;
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0)) = 0x104A684u;
    return ((unsigned long long)(v2) << 32) | (unsigned)((uintptr_t)a0);
}
