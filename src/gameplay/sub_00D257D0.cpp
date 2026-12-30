#include <stdint.h>
extern "C" unsigned __cdecl sub_00790990(unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00D257D0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x58u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_22;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x4Du)) == (unsigned char)(0u))) goto L_22;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_ecx;
    unsigned p2 = r_edx;
    unsigned p3 = r_eax;
    r_eax = sub_00790990(p3, p2, p1);
    L_22:
    return;
}
