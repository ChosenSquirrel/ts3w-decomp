#include <stdint.h>
extern "C" unsigned __thiscall sub_008B0A70(char*);
extern "C" unsigned __cdecl sub_008611D0(unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00CD0500(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = sub_008B0A70((char*)r_ecx);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_26;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 0x28u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_eax)((char*)r_ecx);
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p2 = r_eax;
    unsigned p3 = r_ecx;
    unsigned p4 = r_edx;
    r_eax = sub_008611D0(p4, p3, p2);
    __asm__ volatile("#1");
    return r_eax;
    L_26:
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p5 = r_eax;
    unsigned p6 = r_ecx;
    unsigned p7 = r_edx;
    r_eax = sub_008611D0(p7, p6, p5);
    __asm__ volatile("#2");
    return r_eax;
}
