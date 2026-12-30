#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __cdecl sub_0074B750(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    float f2 = 0.0f;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    unsigned x3 = 0;
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = 2u;
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = (unsigned)x3;
    *(volatile unsigned*)((uintptr_t)x1 + 0xCu) = (unsigned)x3;
    *(volatile float*)((uintptr_t)x1 + 0x10u) = f2;
    *(volatile float*)((uintptr_t)x1 + 0x14u) = f2;
    *(volatile float*)((uintptr_t)x1 + 0x18u) = f2;
    *(volatile float*)((uintptr_t)x1 + 0x1Cu) = f2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x20u) = (unsigned)x3;
    *(volatile unsigned*)((uintptr_t)x1 + 0x24u) = (unsigned)x3;
    *(volatile unsigned*)((uintptr_t)x1 + 0x28u) = (unsigned)x3;
    *(volatile float*)((uintptr_t)x1 + 0x2Cu) = f2;
    *(volatile float*)((uintptr_t)x1 + 0x30u) = f2;
    *(volatile float*)((uintptr_t)x1 + 0x34u) = f2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x38u) = (unsigned)x3;
    *(volatile unsigned*)((uintptr_t)x1 + 0x3Cu) = (unsigned)x3;
    *(volatile unsigned*)((uintptr_t)x1 + 0x40u) = (unsigned)x3;
    return (unsigned)x1;
}
