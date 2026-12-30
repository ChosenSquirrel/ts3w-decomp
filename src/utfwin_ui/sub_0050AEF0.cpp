#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0050AEF0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x24u)) != (unsigned)(0u)), 0)) goto L_26;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x30u)) != (unsigned char)(0u)), 0)) goto L_26;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x1Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = r_eax + (0x20u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = r_ecx + (0x18u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = r_eax;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_eax;
    L_26:
    return r_eax;
}
