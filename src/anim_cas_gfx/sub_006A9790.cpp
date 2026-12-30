#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_006A9790(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x7Cu)) != (unsigned)(r_edx)), 0)) goto L_10;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_10:
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x90u)) != (unsigned)(r_edx)), 0)) goto L_1B;
    r_eax = r_eax + (1u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_1B:
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0xA4u)) != (unsigned)(r_edx)), 0)) goto L_26;
    r_eax = r_eax + (1u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_26:
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0xB8u)) != (unsigned)(r_edx)), 0)) goto L_31;
    r_eax = r_eax + (1u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_31:
    return r_eax;
}
