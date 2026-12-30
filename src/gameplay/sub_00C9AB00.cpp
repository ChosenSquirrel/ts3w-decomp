#include <stdint.h>
extern "C" unsigned __thiscall sub_00C930C0(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00C9AB00(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_00C930C0((char*)a0);
    float f3 = *(const volatile float*)(uintptr_t)0x107C284u;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    unsigned x4 = 0;
    __asm__ volatile("" : "+a"(x4) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x88u) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x1) = 0x107C288u;
    *(volatile unsigned*)((uintptr_t)x1 + 0x90u) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x1 + 0x94u) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x1 + 0x98u) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x1 + 0x9Cu) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x1 + 0xA0u) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x1 + 0xA4u) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x1 + 0xA8u) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x1 + 0xACu) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x1 + 0xB4u) = (unsigned)x4;
    *(volatile float*)((uintptr_t)x1 + 0xB0u) = f3;
    unsigned x5 = (unsigned)x1;
    __asm__ volatile("" : "+a"(x5) : : "memory");
    return (unsigned)x5;
}
