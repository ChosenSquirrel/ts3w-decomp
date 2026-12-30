#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_00ED7160(char* a0, volatile unsigned a1) {
    unsigned v1 = *(const volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 0x54u);
    unsigned v2 = a1;
    unsigned v3 = *(const volatile unsigned*)((uintptr_t)(v2));
    *(volatile unsigned*)((uintptr_t)(v1)) = v3;
    return ((unsigned long long)(v3) << 32) | (unsigned)(v1);
}
