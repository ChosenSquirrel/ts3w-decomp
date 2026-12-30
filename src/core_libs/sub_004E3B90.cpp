#include <stdint.h>
extern "C" unsigned __thiscall sub_004E37C0(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_004E3B90(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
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
    if ((((*(const unsigned char*)&a1) & (1u)) == 0)) goto L_3C;
    unsigned p3 = r_esi;
    r_eax = sub_004E3F70(p3);
    L_3C:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
