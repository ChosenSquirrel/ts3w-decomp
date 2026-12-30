#include <stdint.h>
extern "C" unsigned __thiscall sub_008A6960(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_008A6A50(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x10u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x103A394u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x103A378u;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x103A374u;
    r_eax = sub_008A6960((char*)r_ecx);
    bool cc1 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x107396Cu;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0xFA1B78u;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFA1B78u;
    if (cc1) goto L_47;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11D9FE0u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = r_eax;
    *(volatile unsigned*)(uintptr_t)0x11D9FE0u = r_esi;
    L_47:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
