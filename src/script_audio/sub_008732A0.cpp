#include <stdint.h>
extern "C" unsigned __thiscall sub_00893740(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_008732A0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x102A45Cu;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x102A458u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x14u) = 0x102A454u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x14u) = 0x102A418u;
    *(volatile unsigned*)(uintptr_t)0x11D9728u = 0u;
    r_eax = sub_00893740((char*)r_ecx);
    if ((((*(const unsigned char*)&a1) & (1u)) == 0)) goto L_3D;
    r_eax = sub_004E3F70(r_esi);
    L_3D:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
