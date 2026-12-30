#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __cdecl sub_005C95A0() {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11CE620u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_2C;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11CE620u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_2C;
    *(volatile unsigned*)(uintptr_t)0x11CE620u = 0u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F2 = void (__cdecl*)();
    ((F2)r_edx)();
    return;
    L_2C:
    return;
}
