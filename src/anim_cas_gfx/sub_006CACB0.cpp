#include <stdint.h>
extern "C" unsigned __thiscall sub_0079FA50(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006CACB0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x38u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_16;
    r_eax = sub_0079FA50((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x38u) = 0u;
    L_16:
    return;
}
