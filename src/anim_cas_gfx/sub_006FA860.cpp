#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006FA860(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x10u)) != (unsigned)(0u)), 0)) goto L_D;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x10u) = r_eax;
    L_D:
    return;
}
