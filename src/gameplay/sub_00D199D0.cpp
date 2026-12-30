#include <stdint.h>
extern "C" void __thiscall sub_00AF24C0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00D199D0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xB4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((int)(r_eax) > (int)(*(const unsigned*)((uintptr_t)r_ecx + 0xBCu)))) goto L_2E;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xB0u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((int)(r_edx) > (int)(*(const unsigned*)((uintptr_t)r_ecx + 0xB8u)))) goto L_2E;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x34u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_2E;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x294u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    sub_00AF24C0((char*)r_ecx);
    return;
    L_2E:
    return;
}
