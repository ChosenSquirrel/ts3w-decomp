#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00848560(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x174u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((int)(r_eax) < (int)(*(const unsigned*)((uintptr_t)r_ecx + 0x170u)))) goto L_1F;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x24Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned)(r_edx) != (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x248u)))) goto L_1F;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_1F:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
