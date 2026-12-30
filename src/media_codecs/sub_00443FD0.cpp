#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00443FD0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    bool cc1 = ((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 4u)) == (unsigned)(0u));
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xF9EAA8u;
    if (cc1) goto L_30;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x10u)) == (unsigned char)(0u))) goto L_1B;
    using F2 = unsigned (__stdcall*)();
    r_eax = (*(F2*)(uintptr_t)0xF9EABCu)();
    L_1B:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_29;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F3 = unsigned (__thiscall*)(char*);
    r_eax = ((F3)r_edx)((char*)r_ecx);
    L_29:
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0u;
    L_30:
    if ((((*(const unsigned char*)&a1) & (1u)) == 0)) goto L_40;
    unsigned p4 = r_esi;
    r_eax = sub_004E3F70(p4);
    L_40:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
