#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00F61660(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x20u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x18u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx)) != (unsigned)(0u)), 0)) goto L_15;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x14u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_edx)) != (unsigned)(0u)), 0)) goto L_15;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_15:
    return r_eax;
}
