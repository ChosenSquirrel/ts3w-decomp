#include <stdint.h>
extern "C" unsigned __thiscall sub_005179E0(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_005224D0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_005179E0((char*)a0);
    float f3 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile float*)((uintptr_t)x1 + 0x70u) = f3;
    float f4 = 0.0f;
    __asm__ volatile("" : "+x"(f4) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = 0xFBC748u;
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = 0xFBC730u;
    *(volatile unsigned*)((uintptr_t)x1 + 0x10u) = 0xFBC6E0u;
    *(volatile float*)((uintptr_t)x1 + 0x74u) = f4;
    unsigned x5 = (unsigned)x1;
    __asm__ volatile("" : "+a"(x5) : : "memory");
    return (unsigned)x5;
}
