#include <stdint.h>
extern "C" unsigned __thiscall sub_00405390(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);
extern "C" unsigned __thiscall sub_00406220(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0040C090(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x58u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00405390((char*)r_ecx);
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x34u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_20;
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x44u)))) goto L_20;
    unsigned p1 = r_eax;
    r_eax = sub_004E3F70(p1);
    L_20:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_35;
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x20u)))) goto L_35;
    unsigned p2 = r_eax;
    r_eax = sub_004E3F70(p2);
    L_35:
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00406220((char*)r_ecx);
    if ((((*(const unsigned char*)&a1) & (1u)) == 0)) goto L_4C;
    unsigned p3 = r_esi;
    r_eax = sub_004E3F70(p3);
    L_4C:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
