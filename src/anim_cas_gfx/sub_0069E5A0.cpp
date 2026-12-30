#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_0069E5A0(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = *(const float*)&a2;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 4u) = f1;
    return r_eax;
}
