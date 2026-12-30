#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0064FDA0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x408u)) != (unsigned)(r_eax)), 0)) goto L_16;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x40Cu)) == (unsigned)(0x50u)), 0)) goto L_21;
    L_16:
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x4B0u)) != (unsigned char)(0u)), 0)) goto L_21;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_21:
    return r_eax;
}
