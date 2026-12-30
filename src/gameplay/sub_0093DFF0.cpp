#include <stdint.h>
extern "C" void __thiscall sub_00583C40(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0093DFF0(char* a0, unsigned a1, unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x24u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_18;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0xB0u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_18;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    sub_00583C40((char*)r_ecx, a1, a2);
    return;
    L_18:
    return;
}
