#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_0045F940(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_edx = *(const unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((unsigned)(r_edx) >= (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 4u))), 0)) goto L_10;
    r_eax = (unsigned)(*(const signed char*)((uintptr_t)r_edx));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = r_edx + (1u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_edx;
    __asm__ volatile("#1");
    return r_eax;
    L_10:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    __asm__ volatile("#2");
    return r_eax;
}
