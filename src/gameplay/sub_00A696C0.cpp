#include <stdint.h>
extern "C" unsigned __thiscall sub_006E84C0(char*, unsigned);
extern "C" unsigned __thiscall sub_006F95A0(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) void __stdcall sub_00A696C0(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1E;
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_006E84C0((char*)r_ecx, p1);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_006F95A0((char*)r_ecx, 0u);
    L_1E:
    return;
}
