#include <stdint.h>
extern "C" __attribute__((minsize, target("sse2"), no_stack_protector)) unsigned __cdecl sub_00ADD600(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)(*(const signed char*)((uintptr_t)r_eax));
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    float f1 = (float)((int)r_ecx);
    __asm__ volatile("" : "+x"(f1) : : "memory");
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile float*)((uintptr_t)r_ecx) = f1;
    r_edx = (unsigned)(*(const signed char*)((uintptr_t)r_eax + 1u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    float f2 = (float)((int)r_edx);
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)r_ecx + 4u) = f2;
    r_eax = (unsigned)(*(const signed char*)((uintptr_t)r_eax + 2u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 8u) = r_eax;
    return r_eax;
}
