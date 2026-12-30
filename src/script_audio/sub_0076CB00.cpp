#include <stdint.h>
extern "C" unsigned __thiscall sub_007692B0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_0076CB00(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect(((unsigned)(r_esi) < (unsigned)(0xFFFFFC17u)), 0)) goto L_12;
    r_esi = 0xFFFFFC17u;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    L_12:
    r_eax = sub_007692B0((char*)r_ecx);
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 0x17Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_eax)((char*)r_ecx);
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 0x20u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p2 = r_esi;
    using F3 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F3)r_eax)((char*)r_ecx, p2);
    return r_eax;
}
