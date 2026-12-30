#include <stdint.h>
extern "C" unsigned __cdecl sub_005C3A90(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_005C3C50(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    unsigned r_ebx;
    r_ebx = a1;
    __asm__ volatile("" : "+b"(r_ebx) : : "memory");
    unsigned p1 = r_ebx;
    r_eax = sub_005C3A90(p1, 0x1Cu);
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_16;
    return;
    L_16:
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_ecx;
    r_ecx = a3;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = (unsigned)((unsigned char)r_ebx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax) = 0xFE2B44u;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_edx;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x10u) = r_edx;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x14u) = r_edx;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xCu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = r_ecx;
    return;
}
