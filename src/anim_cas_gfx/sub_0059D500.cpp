#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0059D500(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5, volatile unsigned a6) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = (unsigned)(*(const unsigned short*)((uintptr_t)r_ecx + 0xC4u));
    r_edx = a1;
    *(volatile unsigned*)((uintptr_t)r_edx) = r_eax;
    r_eax = (unsigned)(*(const unsigned short*)((uintptr_t)r_ecx + 0xC6u));
    r_edx = a2;
    *(volatile unsigned*)((uintptr_t)r_edx) = r_eax;
    r_eax = (unsigned)(*(const unsigned short*)((uintptr_t)r_ecx + 0xC8u));
    r_edx = a3;
    *(volatile unsigned*)((uintptr_t)r_edx) = r_eax;
    r_eax = (unsigned)(*(const unsigned short*)((uintptr_t)r_ecx + 0xCAu));
    r_edx = a4;
    *(volatile unsigned*)((uintptr_t)r_edx) = r_eax;
    r_eax = (unsigned)(*(const unsigned short*)((uintptr_t)r_ecx + 0xCCu));
    r_edx = a5;
    *(volatile unsigned*)((uintptr_t)r_edx) = r_eax;
    r_eax = (unsigned)(*(const unsigned short*)((uintptr_t)r_ecx + 0xCEu));
    r_ecx = a6;
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_eax;
    return r_eax;
}
