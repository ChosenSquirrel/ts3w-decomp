#include <stdint.h>
extern "C" unsigned __thiscall sub_007243B0(char*);
extern "C" unsigned __thiscall sub_0060FCE0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00724810(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 8u)) == (unsigned)(0u))) goto L_E;
    r_eax = sub_007243B0((char*)r_ecx);
    L_E:
    *(volatile unsigned*)((uintptr_t)r_esi + 0x14u) = 0u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x18u) = 0u;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11CECC8u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_0060FCE0((char*)r_ecx);
    *(volatile unsigned char*)((uintptr_t)r_esi + 4u) = 0u;
    return r_eax;
}
