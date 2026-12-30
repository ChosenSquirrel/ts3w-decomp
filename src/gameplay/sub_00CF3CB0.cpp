#include <stdint.h>
extern "C" unsigned __thiscall sub_00AFD560(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00CF3CB0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_ebx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x107E790u;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = __atomic_exchange_n((unsigned*)((uintptr_t)r_ecx), r_eax, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x107E790u;
    r_ebx = 0;
    __asm__ volatile("" : "+b"(r_ebx) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x20u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0x10u) = r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x14u) = r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x18u) = r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x1Cu) = r_ebx;
    r_eax = sub_00AFD560((char*)r_ecx);
    float f1 = *(const volatile float*)(uintptr_t)0xFAA210u;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile float*)((uintptr_t)r_esi + 0x54u) = f1;
    *(volatile float*)((uintptr_t)r_esi + 0x58u) = f1;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x5Cu) = r_ebx;
    *(volatile float*)((uintptr_t)r_esi + 0x60u) = f1;
    *(volatile float*)((uintptr_t)r_esi + 0x64u) = f1;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x68u) = r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x107E790u;
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x88u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0x78u) = r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x7Cu) = r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x80u) = r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x84u) = r_ebx;
    r_eax = sub_00AFD560((char*)r_ecx);
    *(volatile unsigned char*)((uintptr_t)r_esi + 0xBBu) = (unsigned char)r_ebx;
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
