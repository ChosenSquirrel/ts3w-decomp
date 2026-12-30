#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_007B6210(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = 0;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 8u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 4u) = f1;
    *(volatile float*)((uintptr_t)r_eax) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x14u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x10u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0xCu) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x30u) = 0x10161BCu;
    r_ecx = 0x11C7E54u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x20u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x1Cu) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x18u) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x24u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x28u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x2Cu) = 0x11C7E55u;
    return;
}
