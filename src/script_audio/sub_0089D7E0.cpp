#include <stdint.h>
extern "C" unsigned __thiscall sub_0061EE20(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0089D7E0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x48u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_0061EE20((char*)r_ecx);
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x58u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_0061EE20((char*)r_ecx);
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x68u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_0061EE20((char*)r_ecx);
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x78u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_0061EE20((char*)r_ecx);
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_3A;
    r_eax = sub_004E3F70(r_eax);
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0u;
    L_3A:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0xCu) = r_eax;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x44u) = 0u;
    return r_eax;
}
