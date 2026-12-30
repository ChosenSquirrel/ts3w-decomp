#include <stdint.h>
extern "C" unsigned __thiscall sub_0059A350(char*);
extern "C" void __thiscall sub_0059A990(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00AD9B30(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x18u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_23;
    r_eax = sub_0059A350((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x18u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_23;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x18u) = 0u;
    sub_0059A990((char*)r_ecx);
    return;
    L_23:
    return;
}
