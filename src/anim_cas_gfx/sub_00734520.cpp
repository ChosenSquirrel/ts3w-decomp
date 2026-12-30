#include <stdint.h>
extern "C" unsigned __thiscall sub_0072C6A0(char*);
extern "C" unsigned __thiscall sub_0072DB80(char*);

extern "C" __attribute__((no_stack_protector)) unsigned char __thiscall sub_00734520(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = sub_0072C6A0((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0xB0u);
    if (((r_ecx) == 0)) goto L_21;
    r_eax = sub_0072DB80((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_esi + 0xB0u) = 0u;
    L_21:
    r_eax = (unsigned)(unsigned char)(1u);
    return (unsigned char)r_eax;
}
