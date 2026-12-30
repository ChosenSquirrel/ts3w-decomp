#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_007B8370(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    float f2 = *(const volatile float*)(uintptr_t)0xF9A5ACu;
    __asm__ volatile("" : "+x"(f2), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile float*)((uintptr_t)r_eax) = f1;
    *(volatile float*)((uintptr_t)r_eax + 4u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 8u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0xCu) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x10u) = f2;
    *(volatile float*)((uintptr_t)r_eax + 0x14u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x18u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x1Cu) = f2;
    return;
}
