#include <stdint.h>
extern "C" unsigned __thiscall sub_0060AE20(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00941C50(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = sub_0060AE20((char*)r_ecx);
    float f1 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0x1B0u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x1B4u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x1B8u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x1BCu) = r_eax;
    *(volatile float*)((uintptr_t)r_esi + 0x1C8u) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0xFAA210u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0x1D4u) = r_eax;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x1D8u) = (unsigned char)r_eax;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x1D9u) = (unsigned char)r_eax;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x1DAu) = (unsigned char)r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x1C0u) = 2u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x1C4u) = 0x2710u;
    *(volatile float*)((uintptr_t)r_esi + 0x1CCu) = f2;
    *(volatile float*)((uintptr_t)r_esi + 0x1D0u) = f2;
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
