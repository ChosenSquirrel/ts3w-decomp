#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00B49820(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x68u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_11;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x20u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax - (*(const unsigned*)((uintptr_t)r_ecx + 0x1Cu));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)((int)r_eax >> (2u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_11:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
