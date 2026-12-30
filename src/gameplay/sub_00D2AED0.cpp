#include <stdint.h>
extern "C" unsigned __thiscall sub_00D1B090(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00D2AED0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_00D1B090((char*)a0);
    float f3 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = 0x1086220u;
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = 0x108604Cu;
    *(volatile float*)((uintptr_t)x1 + 0x60u) = f3;
    float f4 = *(const volatile float*)(uintptr_t)0xF98A58u;
    __asm__ volatile("" : "+x"(f4) : : "memory");
    *(volatile float*)((uintptr_t)x1 + 0x64u) = f4;
    *(volatile unsigned*)((uintptr_t)x1 + 0x6Cu) = 0x1086270u;
    unsigned x5 = 0;
    __asm__ volatile("" : "+a"(x5) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x5Cu) = (unsigned)x5;
    *(volatile unsigned*)((uintptr_t)x1 + 0x68u) = (unsigned)x5;
    *(volatile unsigned*)((uintptr_t)x1 + 0x58u) = 1u;
    *(volatile unsigned*)((uintptr_t)x1 + 0x54u) = 0x114C900u;
    *(volatile unsigned*)((uintptr_t)x1 + 0x70u) = (unsigned)x5;
    *(volatile unsigned char*)((uintptr_t)x1 + 0x74u) = (unsigned char)x5;
    unsigned x6 = (unsigned)x1;
    __asm__ volatile("" : "+a"(x6) : : "memory");
    return (unsigned)x6;
}
