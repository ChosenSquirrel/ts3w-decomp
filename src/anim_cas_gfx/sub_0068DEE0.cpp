#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0068DEE0(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a2;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_eax;
    r_eax = a3;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 8u) = r_eax;
    r_eax = (unsigned)(*(const unsigned char*)&a4);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = r_edx;
    r_edx = a5;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x10u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x40u) = r_eax;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x44u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x48u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x4Cu) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x50u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x54u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x58u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x5Cu) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x60u) = r_eax;
    return;
}
