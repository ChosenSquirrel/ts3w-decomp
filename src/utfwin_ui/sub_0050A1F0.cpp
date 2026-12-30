#include <stdint.h>
extern "C" unsigned __cdecl sub_00723EC0(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0050A1F0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 4u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = sub_00723EC0((unsigned)x2);
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = 0u;
    return (unsigned)x3;
}
