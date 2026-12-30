#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_008003D0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x6Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(1u)), 0)) goto L_23;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x6Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((unsigned)(r_edx) == (unsigned)(2u)), 0)) goto L_23;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x6Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(3u)), 0)) goto L_23;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x6Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((unsigned)(r_ecx) == (unsigned)(7u)), 0)) goto L_23;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_23:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
