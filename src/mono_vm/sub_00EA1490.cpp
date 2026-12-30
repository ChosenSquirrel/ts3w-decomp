#include <stdint.h>
extern "C" unsigned __cdecl sub_00E50DE0(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00EA1490(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 4u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x3 + 0x54u);
    __asm__ volatile("" : "+d"(x4) : : "memory");
    unsigned x5 = sub_00E50DE0((unsigned)x4, (unsigned)x2);
    *(volatile unsigned*)((uintptr_t)x5) = (unsigned)x1;
    return (unsigned)x5;
}
