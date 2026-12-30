#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E75270(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)(uintptr_t)0x11959DCu;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    using F4 = unsigned (__stdcall*)(unsigned, unsigned);
    unsigned x3 = (*(F4*)(uintptr_t)0xF95204u)((unsigned)x2, (unsigned)x1);
    return (unsigned)x3;
}
