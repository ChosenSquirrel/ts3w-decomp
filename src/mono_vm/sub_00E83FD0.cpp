#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E83FD0(volatile unsigned a1) {
    unsigned r_eax;
    r_eax = a1;
    r_eax = (unsigned)(*(const unsigned char*)((uintptr_t)r_eax + 0x10u));
    r_eax = r_eax >> (1u);
    r_eax = r_eax & (1u);
    return r_eax;
}
