#include <stdint.h>
extern "C" unsigned __thiscall sub_00406680(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00910D70(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_00406680((char*)a0);
    float f3 = 0.0f;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    float f4 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f4) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = 0x10408E4u;
    unsigned x5 = 0;
    __asm__ volatile("" : "+a"(x5) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x38u) = (unsigned)x5;
    *(volatile unsigned*)((uintptr_t)x1 + 0x3Cu) = 0xCBB908F4u;
    *(volatile unsigned*)((uintptr_t)x1 + 0x34u) = 0x10408ACu;
    *(volatile float*)((uintptr_t)x1 + 0x40u) = f3;
    *(volatile float*)((uintptr_t)x1 + 0x44u) = f4;
    *(volatile unsigned*)((uintptr_t)x1 + 0x48u) = (unsigned)x5;
    *(volatile unsigned*)((uintptr_t)x1 + 0x4Cu) = (unsigned)x5;
    *(volatile unsigned*)((uintptr_t)x1 + 0x50u) = (unsigned)x5;
    *(volatile unsigned*)((uintptr_t)x1 + 0x54u) = (unsigned)x5;
    *(volatile unsigned*)((uintptr_t)x1 + 0x5Cu) = (unsigned)x5;
    *(volatile float*)((uintptr_t)x1 + 0x58u) = f4;
    *(volatile float*)((uintptr_t)x1 + 0x60u) = f3;
    *(volatile unsigned*)((uintptr_t)x1 + 0x70u) = 0x10408C0u;
    unsigned x6 = 0x11C7E54u;
    __asm__ volatile("" : "+a"(x6) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x64u) = (unsigned)x6;
    *(volatile unsigned*)((uintptr_t)x1 + 0x68u) = (unsigned)x6;
    *(volatile unsigned*)((uintptr_t)x1 + 0x6Cu) = 0x11C7E55u;
    unsigned x7 = (unsigned)x1;
    __asm__ volatile("" : "+a"(x7) : : "memory");
    return (unsigned)x7;
}
