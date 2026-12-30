#include <stdint.h>
extern "C" unsigned __cdecl sub_00E45F00(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E9B7B0(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)(uintptr_t)0x11F44DCu;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = sub_00E45F00((unsigned)x2, (unsigned)x1);
    return (unsigned)x3;
}
