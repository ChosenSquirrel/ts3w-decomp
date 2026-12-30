#include <stdint.h>
extern "C" void __thiscall sub_00471020(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_007DA170(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x48u)) != (unsigned)(r_eax))) goto L_12;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    sub_00471020((char*)r_ecx);
    return;
    L_12:
    return;
}
