#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00963750(char* a0, unsigned a1, unsigned a2, unsigned a3) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    float f1 = *(const float*)&a3;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    r_eax = r_eax + (4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = (unsigned)(((uintptr_t)r_eax * 8u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx - (r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx + (a2);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile float*)((uintptr_t)r_ecx + ((uintptr_t)r_edx * 4u)) = f1;
    return r_eax;
}
