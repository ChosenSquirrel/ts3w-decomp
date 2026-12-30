#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __cdecl sub_006679D0(volatile unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_1B;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11CF430u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1B;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x10u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = r_eax + (0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax) = r_ecx;
    L_1B:
    return;
}
