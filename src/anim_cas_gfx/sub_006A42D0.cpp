#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_006A42D0(char* a0, unsigned a1, unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x264u);
    r_eax = (unsigned)((int)r_eax * ((int)a2));
    r_eax = r_eax + (a1);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x260u);
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + ((uintptr_t)r_eax * 4u));
    return r_eax;
}
