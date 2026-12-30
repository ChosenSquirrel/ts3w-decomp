#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00C85450(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x8Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x90u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(r_ecx))) goto L_1D;
    L_10:
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_eax + 3u)) != (unsigned char)(0u))) goto L_1F;
    r_eax = r_eax + (0x50u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) != (unsigned)(r_ecx))) goto L_10;
    L_1D:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_1F:
    return r_eax;
}
