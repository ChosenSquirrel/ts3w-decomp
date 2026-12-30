#include <stdint.h>
extern "C" unsigned __thiscall sub_00A88250(char*);
extern "C" unsigned __thiscall sub_00A89F80(char*);
extern "C" unsigned __thiscall sub_00A89580(char*);
extern "C" unsigned __thiscall sub_006FAC70(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00A8A820(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x238u)) == (unsigned)(0u))) goto L_23;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x314u)) == (unsigned char)(0u))) goto L_23;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x260u) = 1u;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x314u) = 0u;
    L_23:
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x230u)) != (unsigned)(0u))) goto L_3A;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x234u)) == (unsigned char)(0u))) goto L_3A;
    r_eax = sub_00A88250((char*)r_ecx);
    L_3A:
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x260u)) == (unsigned char)(0u))) goto L_5F;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00A89F80((char*)r_ecx);
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00A89580((char*)r_ecx);
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_006FAC70((char*)r_ecx);
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x260u) = 0u;
    L_5F:
    return;
}
