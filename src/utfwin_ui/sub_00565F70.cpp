#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00565F70(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x50u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_A;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x3Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_A:
    return r_eax;
}
