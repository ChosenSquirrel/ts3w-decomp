#include <stdint.h>
extern "C" unsigned __cdecl sub_00611770(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00611AC0(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a2;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    unsigned p1 = r_esi;
    r_eax = sub_00611770(p1, 0x10F5E38u);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_2F;
    L_17:
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p2 = r_esi;
    using F3 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F3)r_ecx)((char*)r_ecx, p2);
    r_edx = a3;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_edx) = r_esi;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_2F:
    unsigned p4 = r_esi;
    r_eax = sub_00611770(p4, 0x11413F8u);
    if (((r_eax) != 0)) goto L_17;
    r_eax = a3;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0u;
    r_eax = 0x80004002u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
