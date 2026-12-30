#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F69BD0(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_ecx = a1;
    r_edx = a2;
    r_eax = 0x10000000u;
    r_eax = r_eax - (*(const unsigned*)((uintptr_t)r_ecx + 0xCu));
    *(volatile unsigned*)((uintptr_t)r_edx) = r_eax;
    return r_eax;
}
