#include <stdint.h>
extern "C" __attribute__((minsize, target("sse2"), no_stack_protector)) void __thiscall sub_00574960(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x4Cu)) == (unsigned)(0u))) goto L_20;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x4Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(r_ecx))) goto L_20;
    float f1 = 0.0f;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    L_15:
    *(volatile float*)((uintptr_t)r_eax) = f1;
    r_eax = r_eax + (4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) != (unsigned)(r_ecx))) goto L_15;
    L_20:
    return;
}
