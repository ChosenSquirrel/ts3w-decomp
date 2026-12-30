#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00705380(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = *(const volatile float*)(uintptr_t)0xF9D594u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x64u) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0xFC1478u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x60u) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x68u) = f2;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x6Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x70u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x74u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x10u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x14u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x78u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x7Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x80u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x84u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x88u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x8Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x90u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x94u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x98u) = r_ecx;
    return;
}
