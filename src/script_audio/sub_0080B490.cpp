#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_0080B490(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x36u)) != (unsigned char)(0u)), 0)) goto L_54;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x49u)) == (unsigned char)(0u)), 0)) goto L_54;
    float f1 = *(const volatile float*)(uintptr_t)0xF9A5F8u;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    float f2 = *(const volatile float*)((uintptr_t)r_ecx + 0x38u);
    __asm__ volatile("" : "+x"(f2) : : "memory");
    float f3 = f2 - (f1);
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile float*)((uintptr_t)r_ecx + 0x38u) = f3;
    float f4 = *(const volatile float*)((uintptr_t)r_ecx + 0x3Cu);
    __asm__ volatile("" : "+x"(f4) : : "memory");
    float f5 = f4 - (f1);
    __asm__ volatile("" : "+x"(f5) : : "memory");
    float f6 = *(const volatile float*)(uintptr_t)0x1020800u;
    __asm__ volatile("" : "+x"(f6) : : "memory");
    *(volatile float*)((uintptr_t)r_ecx + 0x3Cu) = f5;
    float f7 = *(const volatile float*)((uintptr_t)r_ecx + 0x40u);
    __asm__ volatile("" : "+x"(f7) : : "memory");
    float f8 = f7 - (f6);
    __asm__ volatile("" : "+x"(f8) : : "memory");
    *(volatile float*)((uintptr_t)r_ecx + 0x40u) = f8;
    float f9 = *(const volatile float*)((uintptr_t)r_ecx + 0x44u);
    __asm__ volatile("" : "+x"(f9) : : "memory");
    float f10 = f9 - (f6);
    __asm__ volatile("" : "+x"(f10) : : "memory");
    *(volatile float*)((uintptr_t)r_ecx + 0x44u) = f10;
    L_54:
    return;
}
