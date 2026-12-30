#include <stdint.h>
extern "C" unsigned __thiscall sub_007692B0(char*);
extern "C" unsigned __thiscall sub_00D54710(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00777650(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect(((r_esi) == 0), 0)) goto L_33;
    r_eax = sub_007692B0((char*)r_ecx);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_33;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 0xCCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_esi;
    using F2 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F2)r_eax)((char*)r_ecx, p1);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_33;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11EDC30u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_33;
    unsigned p3 = r_eax;
    r_eax = sub_00D54710((char*)r_ecx, p3);
    L_33:
    return;
}
