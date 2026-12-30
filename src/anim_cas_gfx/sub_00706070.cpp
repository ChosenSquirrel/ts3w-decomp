#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_00706070(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5, volatile unsigned a6, volatile unsigned a7, volatile unsigned a8) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    r_edx = a2;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x1Cu) = r_eax;
    r_eax = a3;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xCu) = r_edx;
    r_edx = a4;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x10u) = r_eax;
    r_eax = a5;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x14u) = r_edx;
    r_edx = (unsigned)(unsigned char)(*(const volatile unsigned char*)&a6);
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x18u) = r_eax;
    r_eax = (unsigned)(unsigned char)(*(const volatile unsigned char*)&a7);
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0x2Cu) = (unsigned char)r_edx;
    r_edx = (unsigned)(unsigned char)(*(const volatile unsigned char*)&a8);
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0x2Du) = (unsigned char)r_eax;
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0x2Eu) = (unsigned char)r_edx;
    r_eax = (unsigned)(unsigned char)(1u);
    return (unsigned char)r_eax;
}
