#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) float __thiscall sub_00806F70(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_1D;
    r_edx = *(const unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((unsigned)(r_edx) != (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x14u))), 0)) goto L_1D;
    r_eax = *(const unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) != (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x18u))), 0)) goto L_1D;
    float fp1 = 1.0f;
    __asm__ volatile("#1");
    return (float)(fp1);
    L_1D:
    float fp2 = *(const float*)((uintptr_t)r_ecx + 0x1Cu);
    __asm__ volatile("" : "+t"(fp2) :: "memory");
    __asm__ volatile("#2");
    return (float)(fp2);
}
