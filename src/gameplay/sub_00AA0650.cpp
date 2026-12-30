#include <stdint.h>
extern "C" unsigned __thiscall sub_00A8A820(char*);
extern "C" void __thiscall sub_00A9FA50(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00AA0650(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x100u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_12;
    r_eax = sub_00A8A820((char*)r_ecx);
    L_12:
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x90u)) == (unsigned char)(0u))) goto L_23;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    sub_00A9FA50((char*)r_ecx);
    return;
    L_23:
    return;
}
