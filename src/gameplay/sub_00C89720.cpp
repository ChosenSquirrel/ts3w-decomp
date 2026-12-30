#include <stdint.h>
extern "C" unsigned __cdecl sub_00B105B0(unsigned);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_00C89720(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 4u);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = sub_00B105B0((unsigned)x1);
    return (unsigned)x2;
}
