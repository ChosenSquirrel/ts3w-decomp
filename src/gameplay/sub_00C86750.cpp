#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00C86750(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0xCu);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)((uintptr_t)a0 + 0x10u) = (unsigned)x1;
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)a0 + 8u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    using F4 = unsigned (__stdcall*)(unsigned);
    unsigned x3 = (*(F4*)(uintptr_t)0x11ECEE0u)((unsigned)x2);
    return (unsigned)x3;
}
