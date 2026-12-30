#include <stdint.h>
extern "C" unsigned __thiscall sub_00837D20(char*);

extern "C" __attribute__((no_stack_protector)) unsigned char __thiscall sub_00838640(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi)) == (unsigned char)(0u))) goto L_19;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x18u);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x1Cu) = r_eax;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 4u);
    r_eax = sub_00837D20((char*)r_ecx);
    *(volatile unsigned char*)((uintptr_t)r_esi) = 0u;
    L_19:
    r_eax = (unsigned)(unsigned char)(1u);
    return (unsigned char)r_eax;
}
