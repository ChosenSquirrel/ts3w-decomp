#include <stdint.h>
extern "C" unsigned __cdecl sub_007CFA30(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0064E890(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x10u);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = sub_007CFA30(2u, 0x18u, (unsigned)x1, 0u);
    return (unsigned)x2;
}
