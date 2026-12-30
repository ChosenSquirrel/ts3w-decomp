#include <stdint.h>
extern "C" unsigned __thiscall sub_006F40B0(char*);

extern "C" __attribute__((minsize, no_stack_protector)) void __thiscall sub_007EAE70(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x21u)) != (unsigned char)(0u))) goto L_23;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x22u)) != (unsigned char)(0u))) goto L_23;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x1Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x22u) = 1u;
    r_eax = sub_006F40B0((char*)r_ecx);
    if ((((unsigned char)r_eax) == 0)) goto L_23;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x21u) = 1u;
    L_23:
    return;
}
