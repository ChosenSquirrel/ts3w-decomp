#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00F60F70(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x61754C1Bu;
    *(volatile unsigned char*)((uintptr_t)r_eax + 4u) = 0x51u;
    r_eax = r_eax + (4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_eax + 1u) = 0u;
    r_eax = r_eax + (1u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_eax + 1u) = 1u;
    r_eax = r_eax + (1u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_eax + 1u) = 4u;
    r_eax = r_eax + (1u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (1u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_eax) = 4u;
    r_eax = r_eax + (1u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_eax) = 4u;
    r_eax = r_eax + (1u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_eax) = 8u;
    *(volatile unsigned char*)((uintptr_t)r_eax + 1u) = 0u;
    return r_eax;
}
