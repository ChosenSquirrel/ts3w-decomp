#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009516A0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x58u);
    r_eax = r_eax - (*(const unsigned*)((uintptr_t)r_ecx + 0x54u));
    r_eax = (unsigned)((int)r_eax >> (2u));
    r_eax = r_eax + (*(const unsigned*)((uintptr_t)r_ecx + 0x28u));
    r_eax = r_eax + (*(const unsigned*)((uintptr_t)r_ecx + 0x20u));
    r_eax = r_eax + (*(const unsigned*)((uintptr_t)r_ecx + 0x18u));
    r_eax = r_eax + (*(const unsigned*)((uintptr_t)r_ecx + 0x10u));
    r_eax = r_eax + (*(const unsigned*)((uintptr_t)r_ecx + 8u));
    return r_eax;
}
