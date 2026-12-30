#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_008AB4D0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0xADu)) != (unsigned char)(0u)), 0)) goto L_15;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0xACDu)) != (unsigned char)(0u)), 0)) goto L_15;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_15:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
