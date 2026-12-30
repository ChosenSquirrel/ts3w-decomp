#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_0042C850(unsigned a1, unsigned a2, unsigned a3, unsigned a4) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x2Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax - (a4);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
