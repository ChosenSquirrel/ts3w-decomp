#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0089B1E0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    if ((((*(const unsigned char*)&a1) & (1u)) == 0)) goto L_1C;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xECu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x28u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = r_ecx + (0xECu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    r_eax = ((F1)r_edx)((char*)r_ecx, 1u, 1u);
    L_1C:
    return r_eax;
}
