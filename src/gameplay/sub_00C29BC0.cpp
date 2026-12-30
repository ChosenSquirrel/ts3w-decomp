#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00C29BC0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_19;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F1)r_edx)((char*)r_ecx, 1u);
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0u;
    L_19:
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x1Cu) = 1u;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x1Du) = 0u;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x20u) = 0u;
    return;
}
