#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00625870(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) += -4;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_14;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = void (__thiscall*)(char*);
    ((F1)r_edx)((char*)r_ecx);
    return;
    L_14:
    return;
}
