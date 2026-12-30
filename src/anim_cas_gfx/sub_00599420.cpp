#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00599420(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_edx = (unsigned)((uintptr_t)r_ecx + 0x94u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_edx + 4u)) != (unsigned)(r_edx))) goto L_23;
    r_eax = sub_004E3F90(0x18u, 0xFD97D0u, 0u, 0u, 0u, 0u);
    return r_eax;
    L_23:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x98u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_edx + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_edx;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_edx + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_edx + 4u) = r_ecx;
    return r_eax;
}
