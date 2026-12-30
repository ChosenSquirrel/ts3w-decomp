#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) float __cdecl sub_008C3FA0(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    float fp1 = *(const float*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+t"(fp1) :: "memory");
    float fp2 = (fp1) * (*(const float*)((uintptr_t)r_ecx + 8u));
    float fp3 = *(const float*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+t"(fp3) :: "memory");
    float fp4 = (fp3) * (*(const float*)((uintptr_t)r_ecx + 4u));
    float fp5 = (fp2) + (fp4);
    float fp6 = *(const float*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+t"(fp6) :: "memory");
    float fp7 = (fp6) * (*(const float*)((uintptr_t)r_ecx));
    float fp8 = (fp5) + (fp7);
    return (float)(fp8);
}
