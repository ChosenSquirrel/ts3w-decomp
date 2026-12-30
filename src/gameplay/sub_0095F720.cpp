#include <stdint.h>
extern "C" unsigned __cdecl sub_00936C90(unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0095F720(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 4u);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = sub_00936C90(0x25u, (unsigned)x1, 0u);
    return (unsigned)x2;
}
