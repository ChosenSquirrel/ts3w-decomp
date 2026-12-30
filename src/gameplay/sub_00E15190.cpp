#include <stdint.h>
extern "C" unsigned __thiscall sub_00E770E0(char*);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00E15190(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0x20u) = 0u;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_25;
    r_eax = sub_00E770E0((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x20u) = r_eax;
    return;
    L_25:
    r_esi = *(const volatile unsigned*)((uintptr_t)r_eax + 0x7Cu);
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_esi = r_esi + (r_edx);
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x7Cu) = r_esi;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x80u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx + (r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x80u) = r_edx;
    return;
}
