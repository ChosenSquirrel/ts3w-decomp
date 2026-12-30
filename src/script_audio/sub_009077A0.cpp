#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_009077A0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x103FA30u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x103F9E8u;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x103F9E0u;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x6D8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_28;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    L_28:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x6D4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_39;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F2 = unsigned (__thiscall*)(char*);
    r_eax = ((F2)r_edx)((char*)r_ecx);
    L_39:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x570u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_54;
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x580u)))) goto L_54;
    unsigned p3 = r_eax;
    r_eax = sub_004E3F70(p3);
    L_54:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x540u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_6F;
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x550u)))) goto L_6F;
    unsigned p4 = r_eax;
    r_eax = sub_004E3F70(p4);
    L_6F:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x13Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_8A;
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x14Cu)))) goto L_8A;
    unsigned p5 = r_eax;
    r_eax = sub_004E3F70(p5);
    L_8A:
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x103B988u;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x103B980u;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x107396Cu;
    return;
}
