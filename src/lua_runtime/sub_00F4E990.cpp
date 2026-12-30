#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00F4E990(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_ecx)) != (unsigned)(0u))) goto L_B;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 4u)) == (unsigned)(0u))) goto L_15;
    L_B:
    *(volatile unsigned*)(uintptr_t)0u = 0u;
    L_15:
    return;
}
