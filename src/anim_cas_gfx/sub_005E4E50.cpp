#include <stdint.h>
extern "C" unsigned __thiscall sub_005EB7C0(char*, unsigned, unsigned);
extern "C" unsigned __thiscall sub_005ECAE0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_005E4E50(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x38u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax & (0xFFFFFF80u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax | (a1);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = r_ecx + (0xA8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx - 0x70u) = r_eax;
    r_eax = sub_005EB7C0((char*)r_ecx, r_eax, r_ecx);
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_005ECAE0((char*)r_ecx);
    return r_eax;
}
