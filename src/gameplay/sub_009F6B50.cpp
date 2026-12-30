#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_009F6B50() {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11EA484u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_10;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x98u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_10:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0xA0u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
