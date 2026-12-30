#include <stdint.h>
extern "C" unsigned __thiscall sub_005F7490(char*);
extern "C" unsigned __thiscall sub_005F74B0(char*);
extern "C" unsigned __thiscall sub_005FC9D0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_005FCAD0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x1Cu)) == (unsigned)(0u))) goto L_25;
    r_eax = sub_005F7490((char*)r_ecx);
    if ((((unsigned char)r_eax) == 0)) goto L_25;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_005F74B0((char*)r_ecx);
    if ((((unsigned char)r_eax) != 0)) goto L_25;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x60u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) != (unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x64u)))) goto L_3A;
    L_25:
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x94u) = 1u;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x95u) = 0u;
    r_eax = 4u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_3A:
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    return sub_005FC9D0((char*)r_ecx);
}
