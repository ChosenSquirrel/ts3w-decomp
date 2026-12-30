#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_004B9680(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x124u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1B;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x120u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_1B;
    r_eax = r_eax - (r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_1B:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
