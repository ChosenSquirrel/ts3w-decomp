#include <stdint.h>
extern "C" unsigned __cdecl sub_00F51C40(unsigned);
extern "C" unsigned __cdecl sub_00F4F870(unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F4A4E0(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x44u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) < (unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x40u)))) goto L_19;
    unsigned p1 = r_esi;
    r_eax = sub_00F51C40(p1);
    L_19:
    r_edx = a3;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p2 = r_edx;
    unsigned p3 = r_eax;
    unsigned p4 = r_esi;
    r_eax = sub_00F4F870(p4, p3, p2);
    return r_eax;
}
