#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00C29EB0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = a1;
    r_eax = (unsigned)(((int)r_eax) * 0x70);
    r_eax = r_eax + (*(const unsigned*)((uintptr_t)r_ecx + 0xACu));
    return r_eax;
}
