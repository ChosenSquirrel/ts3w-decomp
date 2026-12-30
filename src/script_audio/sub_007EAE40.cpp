#include <stdint.h>
extern "C" unsigned __thiscall sub_006E97F0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_007EAE40(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x10u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_2B;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x14u)) == (unsigned char)(0u))) goto L_2B;
    r_eax = sub_006E97F0((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x10u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_24;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F1)r_edx)((char*)r_ecx, 1u);
    L_24:
    *(volatile unsigned*)((uintptr_t)r_esi + 0x10u) = 0u;
    L_2B:
    return;
}
