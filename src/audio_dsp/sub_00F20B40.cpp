#include <stdint.h>
extern "C" unsigned __thiscall sub_00403E00(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00F20B40(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x48u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1A;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00403E00((char*)r_ecx, p1);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x48u) = 0u;
    L_1A:
    return;
}
