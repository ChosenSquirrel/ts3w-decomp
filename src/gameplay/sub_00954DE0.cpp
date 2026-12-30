#include <stdint.h>
extern "C" unsigned __thiscall sub_00580420(char*);
extern "C" void __thiscall sub_00848550(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00954DE0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = (unsigned)((uintptr_t)r_ecx + 8u);
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00580420((char*)r_ecx);
    if (((r_eax) == 0)) goto L_30;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00580420((char*)r_ecx);
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F1)r_eax)((char*)r_ecx, 0xF4CFD7DAu);
    if (((r_eax) == 0)) goto L_30;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    sub_00848550((char*)r_ecx);
    return;
    L_30:
    return;
}
