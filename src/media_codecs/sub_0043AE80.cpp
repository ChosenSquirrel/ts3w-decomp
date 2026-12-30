#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_0043AE80(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = (unsigned)(*(const unsigned char*)((uintptr_t)r_ecx));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = (unsigned)(*(const unsigned char*)((uintptr_t)r_ecx + 1u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = r_eax << (8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (r_edx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = (unsigned)(*(const unsigned char*)((uintptr_t)r_ecx + 2u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = (unsigned)(*(const unsigned char*)((uintptr_t)r_ecx + 3u));
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = r_eax << (8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (r_edx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax << (8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
