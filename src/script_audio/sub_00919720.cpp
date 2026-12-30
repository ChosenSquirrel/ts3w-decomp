#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00919720(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = r_eax;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = (unsigned)((int)r_edx >> (0x18u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + ((uintptr_t)r_edx * 4u) + 0x34u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = r_eax & (0xFFFFFFu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = (unsigned)((uintptr_t)r_eax + ((uintptr_t)r_eax * 8u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x2Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)((uintptr_t)r_eax + ((uintptr_t)r_edx * 8u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
