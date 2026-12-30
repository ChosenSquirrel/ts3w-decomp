#include <stdint.h>
extern "C" unsigned __thiscall sub_006E84C0(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0071D770(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x18u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_1A;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_006E84C0((char*)r_ecx, p1);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x18u) = 0u;
    L_1A:
    return;
}
