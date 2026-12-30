#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00A8C6B0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x48u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_19;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F1)r_edx)((char*)r_ecx, 1u);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x48u) = 0u;
    L_19:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x4Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_2F;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F2 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F2)r_edx)((char*)r_ecx, 1u);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x4Cu) = 0u;
    L_2F:
    return;
}
