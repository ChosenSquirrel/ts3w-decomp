#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_004D5ED0(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax = 0;
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)(r_ecx));
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_14;
    r_ecx = a1;
    r_edx = a2;
    *(volatile unsigned*)((uintptr_t)(r_eax) + 8u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)(r_eax) + 0xCu) = r_edx;
    L_14:
    return;
}
