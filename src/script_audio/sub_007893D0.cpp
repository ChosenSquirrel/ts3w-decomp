#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_007893D0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x1010904u;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x10108F8u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0xCu) = 0x10108E8u;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x24u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_25;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    L_25:
    bool cc2 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi + 0xCu) = 0xFB2CBCu;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0xF9A44Cu;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFF39F8u;
    if (cc2) goto L_49;
    unsigned p3 = r_esi;
    r_eax = sub_004E3F70(p3);
    L_49:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
