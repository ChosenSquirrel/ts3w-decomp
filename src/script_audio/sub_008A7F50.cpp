#include <stdint.h>
extern "C" unsigned __thiscall sub_006A0850(char*, unsigned);
extern "C" unsigned __thiscall sub_004E1670(char*);
extern "C" unsigned __cdecl sub_004E4230(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_008A7F50(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x4Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x40u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_006A0850((char*)r_ecx, p1);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x3Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_1D;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F2 = unsigned (__thiscall*)(char*);
    r_eax = ((F2)r_eax)((char*)r_ecx);
    L_1D:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x38u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_2B;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F3 = unsigned (__thiscall*)(char*);
    r_eax = ((F3)r_eax)((char*)r_ecx);
    L_2B:
    r_ecx = (unsigned)((uintptr_t)r_esi + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_004E1670((char*)r_ecx);
    bool cc4 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFB84D0u;
    if (cc4) goto L_49;
    unsigned p5 = r_esi;
    r_eax = sub_004E4230(p5);
    L_49:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
