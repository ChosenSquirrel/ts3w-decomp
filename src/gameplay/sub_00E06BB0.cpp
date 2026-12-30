#include <stdint.h>
extern "C" unsigned __thiscall sub_00E770E0(char*);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00E06BB0(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = a5;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_14;
    r_eax = sub_00E770E0((char*)r_ecx);
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_eax;
    __asm__ volatile("#1");
    return;
    L_14:
    float fp1 = *(const float*)((uintptr_t)r_eax + 0x18u);
    __asm__ volatile("" : "+t"(fp1) :: "memory");
    r_edx = a4;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile double*)((uintptr_t)r_edx) = (double)(fp1);
    __asm__ volatile("#2");
    return;
}
