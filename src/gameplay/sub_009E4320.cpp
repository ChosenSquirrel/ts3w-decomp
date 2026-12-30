#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) float __thiscall sub_009E4320(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = (unsigned)(((int)r_edx) * 0x4B8);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx + (*(const unsigned*)((uintptr_t)r_ecx + 0xB0u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = (unsigned)((uintptr_t)r_eax + ((uintptr_t)r_eax * 2u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    float fp1 = *(const float*)((uintptr_t)r_edx + ((uintptr_t)r_eax * 4u) + 0x49Cu);
    __asm__ volatile("" : "+t"(fp1) :: "memory");
    return (float)(fp1);
}
