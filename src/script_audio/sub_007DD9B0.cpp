#include <stdint.h>
extern "C" unsigned __thiscall sub_00C0FD60(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_007DD9B0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x10u)) == (unsigned char)(0u))) goto L_2F;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x18u)))) goto L_1C;
    *(volatile unsigned short*)((uintptr_t)r_eax) = 0u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0x18u) = r_eax;
    L_1C:
    *(volatile unsigned*)(uintptr_t)0x11D8AC8u = 0u;
    r_eax = sub_00C0FD60((char*)r_ecx);
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x10u) = 0u;
    L_2F:
    return;
}
