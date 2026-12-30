#include <stdint.h>
extern "C" unsigned __thiscall sub_00964C60(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00965010(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_00964C60((char*)a0);
    float f3 = 0.0f;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    float f4 = *(const volatile float*)(uintptr_t)0xFAA210u;
    __asm__ volatile("" : "+x"(f4) : : "memory");
    unsigned x5 = 0;
    __asm__ volatile("" : "+a"(x5) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x38u) = (unsigned)x5;
    *(volatile unsigned char*)((uintptr_t)x1 + 0xB0u) = (unsigned char)x5;
    *(volatile unsigned*)((uintptr_t)x1) = 0x1044C98u;
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = 0x104511Cu;
    *(volatile float*)((uintptr_t)x1 + 0x50u) = f3;
    *(volatile float*)((uintptr_t)x1 + 0x54u) = f3;
    *(volatile float*)((uintptr_t)x1 + 0x58u) = f3;
    *(volatile float*)((uintptr_t)x1 + 0x5Cu) = f3;
    *(volatile float*)((uintptr_t)x1 + 0x60u) = f4;
    *(volatile float*)((uintptr_t)x1 + 0x68u) = f3;
    *(volatile float*)((uintptr_t)x1 + 0x6Cu) = f3;
    unsigned x6 = (unsigned)x1;
    __asm__ volatile("" : "+a"(x6) : : "memory");
    return (unsigned)x6;
}
