#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_007C1F90(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = 0;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x10u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0xCu) = f1;
    *(volatile float*)((uintptr_t)r_eax + 8u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 4u) = f1;
    *(volatile float*)((uintptr_t)r_eax) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x14u) = 3u;
    return r_eax;
}
