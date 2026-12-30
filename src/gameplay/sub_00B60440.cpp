#include <stdint.h>
extern "C" unsigned __thiscall sub_0061A300(char*);
extern "C" unsigned __thiscall sub_0061A380(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00B60440(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = 0;
    __asm__ volatile("" : "+b"(x2) : : "memory");
    unsigned x3 = (unsigned)((uintptr_t)x1 + 0x18u);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = (unsigned)x2;
    unsigned x4 = sub_0061A300((char*)x3);
    unsigned x5 = (unsigned)((uintptr_t)x1 + 0x3Cu);
    __asm__ volatile("" : "+c"(x5) : : "memory");
    unsigned x6 = sub_0061A380((char*)x5);
    *(volatile unsigned*)((uintptr_t)x1 + 0x5Cu) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x60u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x64u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x68u) = 0x106E070u;
    *(volatile unsigned*)((uintptr_t)x1 + 0x6Cu) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x70u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x74u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x78u) = 0x106E044u;
    *(volatile unsigned*)((uintptr_t)x1 + 0x7Cu) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x80u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x84u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x88u) = 0x106E018u;
    *(volatile unsigned char*)((uintptr_t)x1 + 0xA0u) = (unsigned char)x2;
    *(volatile unsigned char*)((uintptr_t)x1 + 0xA1u) = (unsigned char)x2;
    *(volatile unsigned char*)((uintptr_t)x1 + 0xB4u) = (unsigned char)x2;
    *(volatile unsigned char*)((uintptr_t)x1 + 0xB5u) = (unsigned char)x2;
    unsigned x7 = (unsigned)x1;
    __asm__ volatile("" : "+a"(x7) : : "memory");
    return (unsigned)x7;
}
