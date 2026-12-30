#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_00453AD0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xE0u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + ((uintptr_t)r_eax * 4u) + 0x40u) = 0x11u;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xE0u) += 1u;
    return r_eax;
}
