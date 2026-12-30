#include <stdint.h>
extern "C" unsigned __thiscall sub_0061B490(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0061AD00(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = sub_0061B490((char*)r_ecx);
    if (__builtin_expect((((*(const unsigned char*)&a1) & (1u)) == 0), 0)) goto L_26;
    if (__builtin_expect(((r_esi) == 0), 0)) goto L_26;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11CEF50u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_26;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x10u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = r_eax + (0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax) = r_esi;
    L_26:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
