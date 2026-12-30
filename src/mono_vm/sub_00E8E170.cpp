#include <stdint.h>
extern "C" unsigned __cdecl sub_00E476D0(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00E92150(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E8E170(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x84u)) != (unsigned)(0u)), 0)) goto L_35;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11F43C4u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    using F2 = unsigned (__stdcall*)(unsigned);
    r_eax = (*(F2*)(uintptr_t)0xF95208u)(p1);
    unsigned p3 = r_esi;
    unsigned p4 = r_eax;
    r_eax = sub_00E476D0(p4, p3);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_2C;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_2C:
    unsigned p5 = r_esi;
    r_eax = sub_00E92150(p5);
    L_35:
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_48;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x14u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = r_ecx >> (8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = r_ecx & (0xFu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = r_ecx;
    L_48:
    r_edx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x84u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
