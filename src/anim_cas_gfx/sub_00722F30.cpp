#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00722F30(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((((unsigned char)r_eax) & (3u)) != 0), 0)) goto L_12;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_12;
    r_eax = r_eax + (0x28u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_12:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
