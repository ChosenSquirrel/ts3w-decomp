#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00718620(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0xFEFF6Cu;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = (unsigned)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = __atomic_exchange_n((unsigned*)((uintptr_t)r_edx), r_ecx, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    float f1 = *(const float*)&a1;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0xFFBF9Cu;
    *(volatile float*)((uintptr_t)r_eax + 8u) = f1;
    return;
}
