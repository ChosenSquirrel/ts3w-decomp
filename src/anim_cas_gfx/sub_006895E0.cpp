#include <stdint.h>
extern "C" unsigned __thiscall sub_00688AF0(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_006895E0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = sub_00688AF0((char*)r_ecx);
    float f1 = 0.0f;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFF0714u;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0x4Cu) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x50u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x54u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x58u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x5Cu) = 0xFF06F0u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x60u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x64u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x68u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x6Cu) = 0xFF06CCu;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x70u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x74u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x78u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x7Cu) = 0xFF06A4u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x80u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x84u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x88u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x8Cu) = 0xFF0680u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x90u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x94u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x98u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x9Cu) = 0xFF065Cu;
    *(volatile float*)((uintptr_t)r_esi + 0xA0u) = f1;
    *(volatile float*)((uintptr_t)r_esi + 0xA4u) = f1;
    *(volatile float*)((uintptr_t)r_esi + 0xA8u) = f1;
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
