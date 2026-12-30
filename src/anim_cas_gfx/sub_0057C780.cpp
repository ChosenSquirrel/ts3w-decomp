#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) float __thiscall sub_0057C780(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_edx = *(const unsigned*)((uintptr_t)r_ecx + 0x2Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx - (*(const unsigned*)((uintptr_t)r_ecx + 0x28u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = (unsigned)((int)r_edx >> (2u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) >= (unsigned)(r_edx)), 0)) goto L_1A;
    r_ecx = *(const unsigned*)((uintptr_t)r_ecx + 0x28u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    float fp1 = *(const float*)((uintptr_t)r_ecx + ((uintptr_t)r_eax * 4u));
    __asm__ volatile("" : "+t"(fp1) :: "memory");
    __asm__ volatile("#1");
    return (float)(fp1);
    L_1A:
    float fp2 = *(const float*)(uintptr_t)0xFAA210u;
    __asm__ volatile("" : "+t"(fp2) :: "memory");
    __asm__ volatile("#2");
    return (float)(fp2);
}
