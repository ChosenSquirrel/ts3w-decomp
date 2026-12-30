#include <stdint.h>
extern "C" unsigned __thiscall sub_00D1B090(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00D23F30(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = sub_00D1B090((char*)r_ecx);
    float f1 = 0.0f;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0x50u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x54u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x1085AB0u;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x108604Cu;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x58u) = 0xFFFFFFFFu;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x68u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x6Cu) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x70u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x74u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x78u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x7Cu) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x80u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x84u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x8Cu) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x90u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x94u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x98u) = 0x1085A74u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0xA0u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0xA4u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0xA8u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0xACu) = 0x1085A44u;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0xB8u) = (unsigned char)r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x60u) = r_eax;
    *(volatile float*)((uintptr_t)r_esi + 0xB0u) = f1;
    *(volatile float*)((uintptr_t)r_esi + 0xB4u) = f1;
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
