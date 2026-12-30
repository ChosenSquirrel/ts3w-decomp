#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_004D5340(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    bool cc1 = ((unsigned short)(*(const unsigned short*)((uintptr_t)r_esi + 4u)) == (unsigned short)(0u));
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFB66A4u;
    if (cc1) goto L_27;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11C7970u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x10u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_27;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p2 = r_esi;
    using F3 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F3)r_eax)((char*)r_ecx, p2);
    L_27:
    if ((((*(const unsigned char*)&a1) & (1u)) == 0)) goto L_37;
    unsigned p4 = r_esi;
    r_eax = sub_004E3F70(p4);
    L_37:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
