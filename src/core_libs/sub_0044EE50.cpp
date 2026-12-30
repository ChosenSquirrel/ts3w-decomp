#include <stdint.h>
extern "C" unsigned __thiscall sub_00451820(char*);
extern "C" unsigned __thiscall sub_00931020(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0044EE50(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_ebx = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = sub_00451820((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFA1BB0u;
    r_eax = (unsigned)((uintptr_t)r_esi + 0x124u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0x11Cu) = 0xF98974u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x120u) = r_eax;
    r_ecx = (unsigned)((uintptr_t)r_eax + 0x102u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0x114u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x110u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x118u) = r_ecx;
    r_ebx = 0;
    __asm__ volatile("" : "+b"(r_ebx) : : "memory");
    *(volatile unsigned short*)((uintptr_t)r_eax) = (unsigned short)r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x11Cu) = 0xFA15D8u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x228u) = r_ebx;
    r_eax = sub_00931020((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x22Cu) = r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x230u) = r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x234u) = r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x238u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x23Cu) = r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x240u) = 0xFA1C44u;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x110u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x101u) = (unsigned char)r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x30u) = r_edx;
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
