#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00B0AC80(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x107396Cu;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = (unsigned)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = __atomic_exchange_n((unsigned*)((uintptr_t)r_edx), r_ecx, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    float f1 = *(const float*)&a1;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 8u) = f1;
    float f2 = *(const float*)&a2;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0xCu) = f2;
    float f3 = *(const float*)&a3;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x107396Cu;
    *(volatile float*)((uintptr_t)r_eax + 0x10u) = f3;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x14u) = 1u;
    return;
}
