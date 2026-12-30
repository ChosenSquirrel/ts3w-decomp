#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00C38490(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = *(const volatile float*)(uintptr_t)0xFAA210u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x1E0u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x1E4u) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1E8u) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x1ECu) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x1F0u) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1F4u) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x1F8u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x1FCu) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x200u) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x204u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x208u) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20Cu) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x210u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x214u) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x218u) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x21Cu) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x220u) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x224u) = r_ecx;
    return;
}
