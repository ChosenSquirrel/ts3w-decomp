#include <stdint.h>
extern "C" unsigned __thiscall sub_00731CF0(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0096B990(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x10450DCu;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x10u) = 0x10450D4u;
    *(volatile unsigned*)(uintptr_t)0x11E9400u = 0u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x10u) = 0xFB2CBCu;
    r_eax = sub_00731CF0((char*)r_ecx);
    if ((((*(const unsigned char*)&a1) & (1u)) == 0)) goto L_36;
    r_eax = sub_004E3F70(r_esi);
    L_36:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
