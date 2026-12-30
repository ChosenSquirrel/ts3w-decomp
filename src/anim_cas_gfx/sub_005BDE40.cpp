#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __cdecl sub_005BDE40() {
    float f1 = 0.0f;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile float*)(uintptr_t)0x11CE47Cu = f1;
    *(volatile float*)(uintptr_t)0x11CE478u = f1;
}
