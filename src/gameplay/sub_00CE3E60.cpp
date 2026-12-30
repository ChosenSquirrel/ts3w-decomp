#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00CE3E60(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0xB4u)) == (unsigned)(r_eax))) goto L_1D;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xB4u) = r_eax;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x44u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    r_eax = ((F1)r_edx)((char*)r_ecx, 0u, 0u);
    L_1D:
    return r_eax;
}
