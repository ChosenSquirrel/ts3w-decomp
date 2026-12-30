#include <stdint.h>
extern "C" unsigned __thiscall sub_008AAF70(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_008A7170(char* a0, volatile unsigned a1) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = 0x107396Cu;
    unsigned x2 = 0;
    __asm__ volatile("" : "+b"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x2;
    unsigned x3 = (unsigned)((uintptr_t)x1 + 0xCu);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = 0x103A4A0u;
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = 0x103A49Cu;
    unsigned x4 = sub_008AAF70((char*)x3);
    unsigned x5 = a1;
    __asm__ volatile("" : "+a"(x5) : : "memory");
    float f6 = *(const volatile float*)(uintptr_t)0x116A7B0u;
    __asm__ volatile("" : "+x"(f6) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x36Cu) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x384u) = (unsigned)x5;
    *(volatile unsigned*)((uintptr_t)x1 + 0x374u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x37Cu) = (unsigned)x2;
    *(volatile unsigned char*)((uintptr_t)x1 + 0x380u) = (unsigned char)x2;
    *(volatile unsigned char*)((uintptr_t)x1 + 0x370u) = 1u;
    *(volatile float*)((uintptr_t)x1 + 0x378u) = f6;
    unsigned x7 = (unsigned)x1;
    __asm__ volatile("" : "+a"(x7) : : "memory");
    return (unsigned)x7;
}
