#include <stdint.h>
extern "C" unsigned __thiscall sub_005179E0(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_007E4250(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_005179E0((char*)a0);
    float f3 = 0.0f;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = 0x101BBC0u;
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = 0x101BBA8u;
    *(volatile unsigned*)((uintptr_t)x1 + 0x10u) = 0x101BB58u;
    *(volatile float*)((uintptr_t)x1 + 0x70u) = f3;
    *(volatile float*)((uintptr_t)x1 + 0x74u) = f3;
    *(volatile float*)((uintptr_t)x1 + 0x78u) = f3;
    *(volatile float*)((uintptr_t)x1 + 0x7Cu) = f3;
    *(volatile float*)((uintptr_t)x1 + 0x80u) = f3;
    *(volatile unsigned char*)((uintptr_t)x1 + 0x84u) = 0u;
    unsigned x4 = (unsigned)x1;
    __asm__ volatile("" : "+a"(x4) : : "memory");
    return (unsigned)x4;
}
