#include <stdint.h>
extern "C" unsigned __cdecl sub_00E4BDC0(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00EA1510(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 0x54u);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    unsigned x4 = sub_00E4BDC0((unsigned)x3);
    *(volatile unsigned*)((uintptr_t)x4) = (unsigned)x1;
    return (unsigned)x4;
}
