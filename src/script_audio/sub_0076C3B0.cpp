#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_0076C3B0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile float*)((uintptr_t)r_eax) = f1;
    float f2 = 0;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 4u) = f2;
    *(volatile float*)((uintptr_t)r_eax + 8u) = f2;
    *(volatile float*)((uintptr_t)r_eax + 0xCu) = f2;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x10u) = 0u;
    return r_eax;
}
