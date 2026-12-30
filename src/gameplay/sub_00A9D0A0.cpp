#include <stdint.h>
extern "C" unsigned __thiscall sub_00A71920(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00A9D0A0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_25;
    r_eax = sub_00A71920((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_25;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = void (__thiscall*)(char*);
    ((F1)r_edx)((char*)r_ecx);
    return;
    L_25:
    return;
}
