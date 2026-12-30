#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_009D1940(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11D4068u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_E;
    r_eax = r_eax + (-0x8);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    goto L_10;
    L_E:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_10:
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_eax + 0x14u)) == (unsigned char)(0u))) goto L_1D;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x98u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_1D:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
