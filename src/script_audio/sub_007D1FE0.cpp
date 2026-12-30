#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __thiscall sub_007D1FE0(char* a0, unsigned a1) {
    unsigned v1 = a1;
    *(float*)((uintptr_t)((uintptr_t)a0) + 0x14u) = *(const float*)((uintptr_t)(v1));
    *(float*)((uintptr_t)((uintptr_t)a0) + 0x18u) = *(const float*)((uintptr_t)(v1) + 4u);
    *(float*)((uintptr_t)((uintptr_t)a0) + 0x1Cu) = *(const float*)((uintptr_t)(v1) + 8u);
    *(float*)((uintptr_t)((uintptr_t)a0) + 0x20u) = *(const float*)((uintptr_t)(v1) + 0xCu);
    *(float*)((uintptr_t)((uintptr_t)a0) + 0x24u) = *(const float*)((uintptr_t)(v1) + 0x10u);
    *(float*)((uintptr_t)((uintptr_t)a0) + 0x28u) = *(const float*)((uintptr_t)(v1) + 0x14u);
    *(float*)((uintptr_t)((uintptr_t)a0) + 0x2Cu) = *(const float*)((uintptr_t)(v1) + 0x18u);
    *(float*)((uintptr_t)((uintptr_t)a0) + 0x30u) = *(const float*)((uintptr_t)(v1) + 0x1Cu);
    *(float*)((uintptr_t)((uintptr_t)a0) + 0x34u) = *(const float*)((uintptr_t)(v1) + 0x20u);
    *(volatile unsigned short*)((uintptr_t)((uintptr_t)a0)) |= 2u;
    *(volatile unsigned short*)((uintptr_t)((uintptr_t)a0) + 2u) += 1u;
    return;
}
