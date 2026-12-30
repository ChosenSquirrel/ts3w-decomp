#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00EEF900(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_19;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_eax;
    using F2 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F2)r_edx)((char*)r_ecx, p1);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x50u) = 0u;
    L_19:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x4Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_2F;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p3 = r_eax;
    using F4 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F4)r_edx)((char*)r_ecx, p3);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x4Cu) = 0u;
    L_2F:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x48u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_45;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p5 = r_eax;
    using F6 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F6)r_edx)((char*)r_ecx, p5);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x48u) = 0u;
    L_45:
    return;
}
