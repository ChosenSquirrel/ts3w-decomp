#include <stdint.h>
extern "C" unsigned __thiscall sub_00C8B450(char*);
extern "C" unsigned __thiscall sub_00C8B440(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00C9C7B0(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = a2;
    if (((r_eax) == 0)) goto L_18;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_eax + 0x4BCu)) == (unsigned char)(0u))) goto L_18;
    r_eax = sub_00C8B450((char*)r_ecx);
    goto L_1D;
    L_18:
    r_eax = sub_00C8B440((char*)r_ecx);
    L_1D:
    r_ecx = a1;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_edx;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = r_edx;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    *(volatile unsigned*)((uintptr_t)r_ecx + 8u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xCu) = r_eax;
    r_eax = r_ecx;
    return r_eax;
}
