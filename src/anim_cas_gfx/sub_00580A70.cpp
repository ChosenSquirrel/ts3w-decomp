#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00580A70(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = 0;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_eax) = r_eax;
    *(volatile float*)((uintptr_t)r_eax + 0x30u) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = 0u;
    return r_eax;
}
