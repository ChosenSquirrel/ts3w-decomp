#include <stdint.h>
extern "C" unsigned __thiscall sub_007EAEA0(char*);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_005450F0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x254u)) != (unsigned char)(0u))) goto L_1C;
    r_eax = sub_007EAEA0((char*)r_ecx);
    if ((((unsigned char)r_eax) == 0)) goto L_1C;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x254u) = 1u;
    L_1C:
    r_eax = (unsigned)(unsigned char)(*(const volatile unsigned char*)((uintptr_t)r_esi + 0x254u));
    return (unsigned char)r_eax;
}
