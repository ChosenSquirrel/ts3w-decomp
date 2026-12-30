#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_00799360(char* a0) {
    unsigned v1 = *(const unsigned*)((uintptr_t)((uintptr_t)a0));
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 4u) = v1;
    unsigned v2 = *(const unsigned*)((uintptr_t)((uintptr_t)a0) + 0x10u);
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 0x14u) = v2;
    return ((unsigned long long)(v2) << 32) | (unsigned)(v1);
}
