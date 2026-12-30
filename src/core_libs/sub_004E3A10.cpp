#include <stdint.h>
extern "C" unsigned __thiscall sub_004E37C0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_004E3A10(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFB8ABCu;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11CB84Cu;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = r_ecx + (0x10u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_eax) != 0)) goto L_22;
    r_eax = sub_004E37C0((char*)r_ecx);
    if (((r_eax) == 0)) goto L_2C;
    L_22:
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 0x1Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_esi;
    using F2 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F2)r_eax)((char*)r_ecx, p1);
    L_2C:
    return;
}
