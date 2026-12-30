#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_008739C0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x10u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x1 + 0xCu);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    using F6 = unsigned (__cdecl*)(unsigned);
    unsigned x5 = ((F6)x4)((unsigned)x3);
    *(volatile unsigned char*)((uintptr_t)x1 + 8u) = (unsigned char)x5;
    return (unsigned)x5;
}
