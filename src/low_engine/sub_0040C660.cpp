#include <stdint.h>
extern "C" unsigned __thiscall sub_00408E20(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0040C660(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_21;
    r_eax = (unsigned)((uintptr_t)r_esi + 0xC0u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(r_ecx))) goto L_21;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_edx;
    unsigned p2 = r_eax;
    r_eax = sub_00408E20((char*)r_ecx, p2, p1);
    L_21:
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_31;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0xD0u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = r_ecx;
    L_31:
    return;
}
