#include <stdint.h>
extern "C" unsigned __thiscall sub_00A5E690(char*);
extern "C" unsigned __thiscall sub_00A5CF40(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00A5E710(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x2D0u)) == (unsigned char)(0u))) goto L_11;
    r_eax = sub_00A5E690((char*)r_ecx);
    L_11:
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x2D1u)) == (unsigned char)(0u))) goto L_28;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00A5CF40((char*)r_ecx);
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x2D1u) = 0u;
    L_28:
    return;
}
