#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __thiscall sub_00F1F770(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x18u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_1A;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x60u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_edx;
    using F2 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F2)r_eax)((char*)r_ecx, p1);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x20u) += 1u;
    L_1A:
    return;
}
