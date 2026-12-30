#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) float __thiscall sub_00C16530(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    float fp1 = *(const float*)((uintptr_t)r_ecx + ((uintptr_t)r_eax * 4u) + 0x170u);
    __asm__ volatile("" : "+t"(fp1) :: "memory");
    float fp2 = (fp1) * (*(const float*)((uintptr_t)r_ecx + 0x830u));
    float fp3 = *(const float*)((uintptr_t)r_ecx + ((uintptr_t)r_eax * 4u) + 0x310u);
    __asm__ volatile("" : "+t"(fp3) :: "memory");
    float fp4 = (fp3) * (*(const float*)((uintptr_t)r_ecx + 0x834u));
    float fp5 = (fp2) + (fp4);
    float fp6 = *(const float*)((uintptr_t)r_ecx + ((uintptr_t)r_eax * 4u) + 0x4B0u);
    __asm__ volatile("" : "+t"(fp6) :: "memory");
    float fp7 = (fp6) * (*(const float*)((uintptr_t)r_ecx + 0x838u));
    float fp8 = (fp5) + (fp7);
    float fp9 = *(const float*)((uintptr_t)r_ecx + ((uintptr_t)r_eax * 4u) + 0x650u);
    __asm__ volatile("" : "+t"(fp9) :: "memory");
    float fp10 = (fp9) * (*(const float*)((uintptr_t)r_ecx + 0x83Cu));
    float fp11 = (fp8) + (fp10);
    float fp12 = *(const float*)((uintptr_t)r_ecx + ((uintptr_t)r_eax * 4u) + 0x7F0u);
    __asm__ volatile("" : "+t"(fp12) :: "memory");
    float fp13 = (fp12) * (*(const float*)((uintptr_t)r_ecx + 0x840u));
    float fp14 = (fp11) + (fp13);
    float fp15 = (fp14) / (*(const float*)((uintptr_t)r_ecx + 4u));
    return (float)(fp15);
}
