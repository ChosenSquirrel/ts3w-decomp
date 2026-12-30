#include <stdint.h>
extern "C" unsigned __thiscall sub_007692B0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned long long __cdecl sub_005A6370(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax & (0xFF000000u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(0x35000000u)), 0)) goto L_19;
    L_13:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = 0;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    __asm__ volatile("#1");
    return ((unsigned long long)r_edx << 32) | r_eax;
    L_19:
    r_eax = sub_007692B0((char*)r_ecx);
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 0xCCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_esi;
    using F2 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F2)r_eax)((char*)r_ecx, p1);
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_13;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x48u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x4Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    __asm__ volatile("#2");
    return ((unsigned long long)r_edx << 32) | r_eax;
}
