#include <stdint.h>
extern "C" unsigned __thiscall sub_007A88D0(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_007B69D0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_007A88D0((char*)a0);
    float f3 = 0.0f;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile float*)((uintptr_t)x1 + 0x13804u) = f3;
    float f4 = *(const volatile float*)(uintptr_t)0x106B4B4u;
    __asm__ volatile("" : "+x"(f4) : : "memory");
    *(volatile float*)((uintptr_t)x1 + 0x13808u) = f4;
    float f5 = *(const volatile float*)(uintptr_t)0xFAA20Cu;
    __asm__ volatile("" : "+x"(f5) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x13800u) = 1u;
    *(volatile float*)((uintptr_t)x1 + 0x1380Cu) = f5;
    unsigned x6 = (unsigned)x1;
    __asm__ volatile("" : "+a"(x6) : : "memory");
    return (unsigned)x6;
}
