#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_00C0F620(char* a0, unsigned a1) {
    unsigned v1 = a1;
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 0x14u) = v1;
    unsigned v2 = *(const unsigned*)((uintptr_t)((uintptr_t)a0) + 4u);
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 8u) = v2;
    return ((unsigned long long)(v2) << 32) | (unsigned)(v1);
}
