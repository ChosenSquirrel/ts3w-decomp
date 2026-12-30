#include <stdint.h>
extern "C" unsigned __thiscall sub_00ED7230(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00EF7420(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x30u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1C;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00ED7230((char*)r_ecx, p1, 0u);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x30u) = 0u;
    L_1C:
    return;
}
