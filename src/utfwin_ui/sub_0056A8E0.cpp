#include <stdint.h>
extern "C" __attribute__((minsize, target("sse2"), no_stack_protector)) void __thiscall sub_0056A8E0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x3Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x40u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(r_ecx))) goto L_1C;
    float f1 = *(const float*)&a1;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    L_10:
    *(volatile float*)((uintptr_t)r_eax + 0x14u) = f1;
    r_eax = r_eax + (0x20u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) != (unsigned)(r_ecx))) goto L_10;
    L_1C:
    return;
}
