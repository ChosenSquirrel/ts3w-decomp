#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned char __thiscall sub_007A09A0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = a1;
    r_eax = (unsigned)(unsigned char)((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 8u)));
    return (unsigned char)r_eax;
}
