#include <stdint.h>
extern "C" unsigned __cdecl sub_00CA76B0(unsigned, unsigned);
extern "C" unsigned __thiscall sub_00B485E0(char*);
extern "C" unsigned __thiscall sub_00A8C700(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00D1D0A0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x90u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_49;
    if (((unsigned char)(*(const unsigned char*)&a1) == (unsigned char)(0u))) goto L_1F;
    unsigned p1 = r_eax;
    r_eax = sub_00CA76B0(p1, 1u);
    L_1F:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x90u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x298u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_34;
    r_eax = sub_00B485E0((char*)r_ecx);
    L_34:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x90u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x290u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_49;
    r_eax = sub_00A8C700((char*)r_ecx);
    L_49:
    return;
}
