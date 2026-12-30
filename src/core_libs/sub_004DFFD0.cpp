#include <stdint.h>
extern "C" unsigned __cdecl sub_004DFD60(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_004DFFD0(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 4u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    unsigned x4 = sub_004DFD60((unsigned)x3, (unsigned)x2);
    return (unsigned)x4;
}
