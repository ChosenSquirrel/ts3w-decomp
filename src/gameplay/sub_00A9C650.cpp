#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00A9C650(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x10u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_edx) != (unsigned)(*(const unsigned*)((uintptr_t)r_eax)))) goto L_2B;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x18u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned)(r_edx) != (unsigned)(*(const unsigned*)((uintptr_t)r_eax + 8u)))) goto L_2B;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x1Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned)(r_edx) != (unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0xCu)))) goto L_2B;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x14u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) != (unsigned)(*(const unsigned*)((uintptr_t)r_eax + 4u)))) goto L_2B;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_2B:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
