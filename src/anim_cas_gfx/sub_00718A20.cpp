#include <stdint.h>
extern "C" unsigned __thiscall sub_007189E0(char*, unsigned);

extern "C" __attribute__((minsize, no_stack_protector)) void __thiscall sub_00718A20(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x215u)) != (unsigned char)(0u))) goto L_26;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x216u)) == (unsigned char)(0u))) goto L_26;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_007189E0((char*)r_ecx, p1);
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x215u) = 0u;
    L_26:
    return;
}
