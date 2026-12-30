#include <stdint.h>
extern "C" unsigned __cdecl sub_00B035E0(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00792220(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00D407F0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    unsigned p1 = r_esi;
    r_eax = sub_00B035E0(p1, 1u);
    if (__builtin_expect((((unsigned char)r_eax) == 0), 0)) goto L_31;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x48u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_esi = *(const volatile unsigned*)((uintptr_t)r_esi + 0x4Cu);
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    unsigned p2 = r_esi;
    unsigned p3 = r_eax;
    r_eax = sub_00792220(p3, p2);
    if (__builtin_expect((((unsigned char)r_eax) != 0), 0)) goto L_31;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_31:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
