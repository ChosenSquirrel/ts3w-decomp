#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_0058DB80(char* a0) {
    unsigned x1 = (unsigned)a0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = 0xFCC6D0u;
    unsigned x2 = (unsigned)((uintptr_t)x1 + 0x14u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = (unsigned)x2;
    unsigned x3 = (unsigned)((uintptr_t)x2 + 0x400u);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0xCu) = (unsigned)x3;
    *(volatile unsigned char*)((uintptr_t)x2) = 0u;
    *(volatile unsigned*)((uintptr_t)x1 + 0x420u) = 0xFCC6A4u;
    unsigned x4 = 0x11C7E54u;
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x414u) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x1 + 0x418u) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x1 + 0x41Cu) = 0x11C7E56u;
    return ((unsigned long long)(unsigned)x3 << 32) | (unsigned)x1;
}
