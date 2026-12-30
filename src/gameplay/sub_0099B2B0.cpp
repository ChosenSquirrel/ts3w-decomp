#include <stdint.h>
extern "C" unsigned __cdecl sub_00D63980(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_0099B2B0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00D63980(p1);
    if (__builtin_expect((((unsigned char)r_eax) != 0), 0)) goto L_1C;
    r_eax = 4u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_1C:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = r_ecx & (0xFFFFFFFCu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = r_eax - (r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
