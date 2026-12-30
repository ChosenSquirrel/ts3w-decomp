#include <stdint.h>
extern "C" void __thiscall sub_00A93590(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00A93610(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x178u)) == (unsigned)(0u))) goto L_18;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x178u) = 0u;
    sub_00A93590((char*)r_ecx);
    return;
    L_18:
    return;
}
