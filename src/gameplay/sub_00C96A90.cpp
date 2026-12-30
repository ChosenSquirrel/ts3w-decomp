#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00C96A90(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xA8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) != (unsigned)(*(const unsigned*)(uintptr_t)0x11EB8D0u))) goto L_3B;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xB0u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned)(r_edx) != (unsigned)(*(const unsigned*)(uintptr_t)0x11EB8D8u))) goto L_3B;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xB4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) != (unsigned)(*(const unsigned*)(uintptr_t)0x11EB8DCu))) goto L_3B;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xACu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) != (unsigned)(*(const unsigned*)(uintptr_t)0x11EB8D4u))) goto L_3B;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_3B:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
