#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00C89EE0(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_edx = (unsigned)(*(const unsigned char*)((uintptr_t)r_ecx + 0x32u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_eax) = (unsigned char)r_edx;
    r_edx = (unsigned)(*(const unsigned char*)((uintptr_t)r_ecx + 0x33u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_eax + 1u) = (unsigned char)r_edx;
    r_edx = (unsigned)(*(const unsigned char*)((uintptr_t)r_ecx + 0x34u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_eax + 2u) = (unsigned char)r_edx;
    r_edx = (unsigned)(*(const unsigned char*)((uintptr_t)r_ecx + 0x35u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_eax + 3u) = (unsigned char)r_edx;
    r_eax = (unsigned)(*(const unsigned char*)((uintptr_t)r_ecx + 0x30u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a2;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_edx) = (unsigned char)r_eax;
    r_eax = (unsigned)(*(const unsigned char*)((uintptr_t)r_ecx + 0x31u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a3;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_ecx) = (unsigned char)r_eax;
    return r_eax;
}
