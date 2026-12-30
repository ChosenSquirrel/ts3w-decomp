#include <stdint.h>
extern "C" unsigned __thiscall sub_004F0500(char*, unsigned);
extern "C" unsigned __thiscall sub_004A4A10(char*, unsigned);
extern "C" unsigned __thiscall sub_004DB9D0(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_004F1A80(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x468u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFB9220u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_004F0500((char*)r_ecx, r_eax);
    r_edx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x450u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x444u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_004A4A10((char*)r_ecx, r_edx);
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x20Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_004DB9D0((char*)r_ecx);
    if ((((*(const unsigned char*)&a1) & (1u)) == 0)) goto L_45;
    r_eax = sub_004E3F70(r_esi);
    L_45:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
