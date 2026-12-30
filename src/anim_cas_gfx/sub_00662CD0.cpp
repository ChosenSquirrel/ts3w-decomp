#include <stdint.h>
extern "C" __attribute__((target("sse2,tune=slm"), no_stack_protector)) unsigned __thiscall sub_00662CD0(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned v1 = a1;
    float f2 = *(const float*)&a2;
    *(float*)((uintptr_t)((uintptr_t)a0) + 0x30u) = f2;
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 0x2Cu) = v1;
    return v1;
}
