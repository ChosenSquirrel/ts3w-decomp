#include <stdint.h>
extern "C" void __thiscall sub_00403CD0(char*);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __stdcall sub_00ED7080(volatile unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_esi = 0;
    r_esi = a1;
    *(volatile unsigned short*)((uintptr_t)(r_esi) + 0x18u) += -1;
    r_eax = (unsigned)(*(const volatile unsigned short*)((uintptr_t)(r_esi) + 0x18u));
    if (__builtin_expect((((unsigned short)(r_eax)) != 0), 0)) goto L_1F;
    r_ecx = *(const volatile unsigned*)((uintptr_t)(r_esi) + 0x14u);
    sub_00403CD0((char*)(r_ecx));
    *(volatile unsigned char*)((uintptr_t)(r_esi) + 0x1Au) = 0u;
    L_1F:
    return;
}
