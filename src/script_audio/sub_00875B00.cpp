#include <stdint.h>
extern "C" unsigned __thiscall sub_00875870(char*, unsigned);

extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00875B00(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x70u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_47;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x220u)) != (unsigned)(4u))) goto L_47;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x70u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    float f1 = 0.0f;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_edx + 0x478u) = 1u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x70u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x474u) = f1;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x70u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x260u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x47Cu) = r_edx;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x70u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00875870((char*)r_ecx, 1u);
    L_47:
    return;
}
