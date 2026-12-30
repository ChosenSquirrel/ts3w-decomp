#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00580090(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if ((((*(const unsigned char*)((uintptr_t)r_ecx + 0x24u)) & (1u)) != 0)) goto L_14;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x20u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    float f1 = *(const float*)&a1;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x2Cu) = f1;
    L_14:
    return;
}
