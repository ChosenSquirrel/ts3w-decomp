#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_005A2800(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) < (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x2Cu))), 0)) goto L_E;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_E:
    r_eax = (unsigned)(((int)r_eax) * 0x58);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (*(const unsigned*)((uintptr_t)r_ecx + 0x28u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
