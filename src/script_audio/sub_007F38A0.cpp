#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_007F38A0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_20;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x3Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx & (2u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((unsigned char)((unsigned char)r_edx) != (unsigned char)(2u)), 0)) goto L_20;
    r_eax = r_eax + (0x100u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x88u) = r_eax;
    __asm__ volatile("#1");
    return r_eax;
    L_20:
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x88u) = 0u;
    __asm__ volatile("#2");
    return r_eax;
}
