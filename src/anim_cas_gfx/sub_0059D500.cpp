#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0059D500(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5, volatile unsigned a6) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = (unsigned)(*(const unsigned short*)((uintptr_t)r_ecx + 0xC4u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_edx) = r_eax;
    r_eax = (unsigned)(*(const unsigned short*)((uintptr_t)r_ecx + 0xC6u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a2;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_edx) = r_eax;
    r_eax = (unsigned)(*(const unsigned short*)((uintptr_t)r_ecx + 0xC8u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a3;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_edx) = r_eax;
    r_eax = (unsigned)(*(const unsigned short*)((uintptr_t)r_ecx + 0xCAu));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a4;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_edx) = r_eax;
    r_eax = (unsigned)(*(const unsigned short*)((uintptr_t)r_ecx + 0xCCu));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a5;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_edx) = r_eax;
    r_eax = (unsigned)(*(const unsigned short*)((uintptr_t)r_ecx + 0xCEu));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a6;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_eax;
    return r_eax;
}
