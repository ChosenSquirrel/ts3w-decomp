#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009537C0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xE8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax & (0xCF00u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(0x4100u)), 0)) goto L_23;
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(0x4200u)), 0)) goto L_23;
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(0x4300u)), 0)) goto L_23;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    __asm__ volatile("#1");
    return r_eax;
    L_23:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    __asm__ volatile("#2");
    return r_eax;
}
