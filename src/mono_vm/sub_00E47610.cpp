#include <stdint.h>
extern "C" unsigned __cdecl sub_00D70A30(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00E47610(char* a0) {
    unsigned x1 = sub_00D70A30(0xCu, 1u);
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = 0u;
    return (unsigned)x1;
}
