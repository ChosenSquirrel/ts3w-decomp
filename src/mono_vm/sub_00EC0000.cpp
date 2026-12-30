#include <stdint.h>
extern "C" unsigned __thiscall sub_00691420(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00EC0000() {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = 0x11F5198u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00691420((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11F5190u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_25;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    *(volatile unsigned*)(uintptr_t)0x11F5190u = 0u;
    L_25:
    return r_eax;
}
