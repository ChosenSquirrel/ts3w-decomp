#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00AB17D0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_19;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x154u)) != (unsigned)(0xC9u))) goto L_19;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_19:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
