#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006A4860(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x274u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x278u) = r_eax;
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0x280u) = 0u;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x3B8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_24;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F1 = void (__thiscall*)(char*);
    ((F1)r_eax)((char*)r_ecx);
    return;
    L_24:
    return;
}
