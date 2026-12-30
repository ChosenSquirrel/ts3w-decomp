#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_0082A590(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    float f1 = *(const float*)&a1;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile float*)((uintptr_t)r_ecx + 0x968u) = f1;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x960u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_20;
    *(volatile float*)((uintptr_t)r_ecx + 0x8Cu) = f1;
    L_20:
    return;
}
