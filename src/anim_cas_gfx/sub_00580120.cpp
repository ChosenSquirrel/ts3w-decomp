#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00580120(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if ((((*(const unsigned char*)((uintptr_t)r_ecx + 0x24u)) & (1u)) != 0)) goto L_D;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x38u) = r_eax;
    L_D:
    return;
}
