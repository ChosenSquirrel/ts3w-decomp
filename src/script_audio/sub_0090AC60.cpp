#include <stdint.h>
extern "C" unsigned __thiscall sub_0090A1C0(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_0090AC60(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = (unsigned)((uintptr_t)x1 + 8u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = 0xCBCE1184u;
    unsigned x3 = sub_0090A1C0((char*)x2);
    float f4 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f4) : : "memory");
    *(volatile float*)((uintptr_t)x1 + 0xB8u) = f4;
    float f5 = *(const volatile float*)(uintptr_t)0xF98A58u;
    __asm__ volatile("" : "+x"(f5) : : "memory");
    *(volatile float*)((uintptr_t)x1 + 0xBCu) = f5;
    *(volatile unsigned*)((uintptr_t)x1 + 0xC4u) = 0x103FC28u;
    unsigned x6 = 0;
    __asm__ volatile("" : "+a"(x6) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0xB4u) = (unsigned)x6;
    *(volatile unsigned*)((uintptr_t)x1 + 0xC0u) = (unsigned)x6;
    *(volatile unsigned*)((uintptr_t)x1 + 0xB0u) = 1u;
    *(volatile unsigned*)((uintptr_t)x1 + 0xACu) = 0x114C900u;
    *(volatile unsigned*)((uintptr_t)x1 + 0xC8u) = (unsigned)x6;
    unsigned x7 = (unsigned)x1;
    __asm__ volatile("" : "+a"(x7) : : "memory");
    return (unsigned)x7;
}
