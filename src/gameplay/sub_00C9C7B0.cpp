#include <stdint.h>
extern "C" unsigned __thiscall sub_00C8B450(char*);
extern "C" unsigned __thiscall sub_00C8B440(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00C9C7B0(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_18;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_eax + 0x4BCu)) == (unsigned char)(0u))) goto L_18;
    r_eax = sub_00C8B450((char*)r_ecx);
    goto L_1D;
    L_18:
    r_eax = sub_00C8B440((char*)r_ecx);
    L_1D:
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_edx;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = r_edx;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 8u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xCu) = r_eax;
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
