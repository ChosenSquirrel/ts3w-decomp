#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_006B1CA0(char* a0, volatile unsigned a1) {
    float f1 = *(const volatile float*)((uintptr_t)a0 + 0x2B44u);
    float f2 = f1 - (*(const volatile float*)((uintptr_t)a0 + 0x2C70u));
    float f3 = f2 + (*(const volatile float*)&a1);
    *(volatile float*)((uintptr_t)a0 + 0x2C6Cu) = f3;
}
