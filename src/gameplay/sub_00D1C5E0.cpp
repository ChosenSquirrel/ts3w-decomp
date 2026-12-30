#include <stdint.h>
extern "C" unsigned __thiscall sub_00B54B20(char*);
extern "C" unsigned __thiscall sub_00A935F0(char*);
extern "C" unsigned __cdecl sub_00C9D0F0(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00D1C5E0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_42;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x298u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1B;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00B54B20((char*)r_ecx);
    L_1B:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x290u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_2D;
    r_eax = sub_00A935F0((char*)r_ecx);
    L_2D:
    if (((unsigned char)(*(const unsigned char*)&a1) == (unsigned char)(0u))) goto L_42;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_ecx;
    r_eax = sub_00C9D0F0(p1, 0u);
    L_42:
    return;
}
