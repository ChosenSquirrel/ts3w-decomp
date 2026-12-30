#include <stdint.h>
extern "C" unsigned __thiscall sub_005A00A0(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006CF860(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFF5FA4u;
    r_eax = sub_005A00A0((char*)r_ecx);
    if (((r_eax) == 0)) goto L_20;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 0x48u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F1)r_eax)((char*)r_ecx, 0xFF5F78u);
    L_20:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x14u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_35;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F2 = unsigned (__thiscall*)(char*);
    r_eax = ((F2)r_eax)((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x14u) = 0u;
    L_35:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x10u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_4A;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F3 = unsigned (__thiscall*)(char*);
    r_eax = ((F3)r_eax)((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x10u) = 0u;
    L_4A:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0xCu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_5F;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F4 = unsigned (__thiscall*)(char*);
    r_eax = ((F4)r_eax)((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_esi + 0xCu) = 0u;
    L_5F:
    r_esi = *(const volatile unsigned*)((uintptr_t)r_esi + 0x3Cu);
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((r_esi) == 0)) goto L_6F;
    unsigned p5 = r_esi;
    r_eax = sub_004E3F70(p5);
    L_6F:
    return;
}
