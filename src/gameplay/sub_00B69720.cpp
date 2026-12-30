#include <stdint.h>
extern "C" unsigned __thiscall sub_00B67910(char*);
extern "C" void __thiscall sub_00B69540(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00B69720(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x244u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x248u)))) goto L_22;
    r_eax = sub_00B67910((char*)r_ecx);
    if ((((unsigned char)r_eax) == 0)) goto L_22;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    sub_00B69540((char*)r_ecx);
    return;
    L_22:
    return;
}
