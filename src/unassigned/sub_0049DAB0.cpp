#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_0049DAB0(char* a0) {
    unsigned v1 = *(const unsigned*)((uintptr_t)((uintptr_t)a0) + 4u);
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 8u) = v1;
    unsigned v2 = *(const unsigned*)((uintptr_t)((uintptr_t)a0) + 0x1Cu);
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 0x20u) = v2;
    return ((unsigned long long)(v2) << 32) | (unsigned)(v1);
}
