#include <stdint.h>
extern "C" unsigned __cdecl sub_00B01B20(unsigned, unsigned);
extern "C" void __thiscall sub_00620D60(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00D07B10(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x70u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1C;
    r_eax = sub_00B01B20(r_eax, 0u);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x70u) = 0u;
    L_1C:
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    sub_00620D60((char*)r_ecx);
    return;
}
