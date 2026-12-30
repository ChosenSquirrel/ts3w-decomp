#include <stdint.h>
extern "C" unsigned __cdecl sub_007393F0(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_007D78A0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x14u)) == (unsigned char)(0u))) goto L_1D;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_eax;
    unsigned p2 = r_ecx;
    r_eax = sub_007393F0(p2, p1);
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x14u) &= (unsigned char)r_eax;
    L_1D:
    return;
}
