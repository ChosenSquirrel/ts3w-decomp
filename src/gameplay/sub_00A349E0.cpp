#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00A349E0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax << (4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax | (*(const unsigned*)((uintptr_t)r_ecx + 4u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax << (5u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax | (*(const unsigned*)((uintptr_t)r_ecx + 8u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax << (5u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax | (*(const unsigned*)((uintptr_t)r_ecx + 0xCu));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax << (6u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax | (*(const unsigned*)((uintptr_t)r_ecx + 0x10u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
