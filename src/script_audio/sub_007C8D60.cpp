#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_007C8D60(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x10u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx - (*(const unsigned*)((uintptr_t)r_ecx + 0xCu));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = (unsigned)((int)r_edx >> (4u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) >= (unsigned)(r_edx)), 0)) goto L_1D;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xCu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = r_eax << (4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + (uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_1D:
    r_eax = 0xFB9684u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
