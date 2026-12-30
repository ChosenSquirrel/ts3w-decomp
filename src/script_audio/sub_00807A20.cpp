#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00807A20(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    float f1 = *(const volatile float*)(uintptr_t)0x10204B8u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0xFEBCC4u;
    r_edx = 0;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_edx;
    *(volatile float*)((uintptr_t)r_eax + 0x1Cu) = f1;
    float f2 = 0;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x10205B8u;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0x1020594u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x10u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x14u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x2Cu) = 0x102056Cu;
    r_ecx = (unsigned)((uintptr_t)r_eax + 0x24u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x34u) = (unsigned char)r_edx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x35u) = (unsigned char)r_edx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x36u) = (unsigned char)r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x34u) &= 0x80FFFFFFu;
    *(volatile float*)((uintptr_t)r_eax + 0x30u) = f2;
    return;
}
