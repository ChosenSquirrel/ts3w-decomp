#include <stdint.h>
extern "C" unsigned __thiscall sub_00D0BEF0(char*);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_00D0C460(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0xC4u)) != (unsigned)(0u))) goto L_11;
    r_eax = sub_00D0BEF0((char*)r_ecx);
    L_11:
    *(volatile unsigned char*)((uintptr_t)r_esi + 0xE8u) = 0u;
    r_eax = (unsigned)(unsigned char)(1u);
    return (unsigned char)r_eax;
}
