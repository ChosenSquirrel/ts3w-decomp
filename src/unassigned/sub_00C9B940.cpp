#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00C9B940(char* a0, volatile unsigned a1) {
    unsigned v1 = *(const volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 0x124u);
    unsigned v2 = a1;
    unsigned v3 = *(const volatile unsigned*)((uintptr_t)(v1) + ((uintptr_t)(v2) * 4u));
    return v3;
}
