#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_005B6C40(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x7Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_8;
    return;
    L_8:
    r_eax = *(const volatile unsigned*)(((uintptr_t)r_eax * 4u) + 0x11558D0u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return;
}
