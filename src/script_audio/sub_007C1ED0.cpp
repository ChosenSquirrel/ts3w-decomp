#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_007C1ED0(char* a0) {
    float f1 = 0.0f;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    float f2 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)a0) = f2;
    *(volatile float*)((uintptr_t)a0 + 4u) = f1;
    *(volatile float*)((uintptr_t)a0 + 8u) = f1;
    *(volatile float*)((uintptr_t)a0 + 0xCu) = f1;
    *(volatile float*)((uintptr_t)a0 + 0x10u) = f1;
    *(volatile float*)((uintptr_t)a0 + 0x14u) = f2;
    *(volatile float*)((uintptr_t)a0 + 0x18u) = f1;
    *(volatile float*)((uintptr_t)a0 + 0x1Cu) = f1;
    *(volatile float*)((uintptr_t)a0 + 0x20u) = f1;
    *(volatile float*)((uintptr_t)a0 + 0x24u) = f1;
    *(volatile float*)((uintptr_t)a0 + 0x28u) = f2;
    *(volatile float*)((uintptr_t)a0 + 0x2Cu) = f1;
    *(volatile float*)((uintptr_t)a0 + 0x30u) = f1;
    *(volatile float*)((uintptr_t)a0 + 0x34u) = f1;
    *(volatile float*)((uintptr_t)a0 + 0x38u) = f1;
    *(volatile float*)((uintptr_t)a0 + 0x3Cu) = f2;
}
