#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __cdecl sub_007B8780(volatile unsigned a1, volatile unsigned a2) {
    float f1 = *(const volatile float*)&a1;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile float*)(uintptr_t)0x1163210u = f1;
    float f2 = *(const volatile float*)&a2;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)(uintptr_t)0x1163214u = f2;
}
