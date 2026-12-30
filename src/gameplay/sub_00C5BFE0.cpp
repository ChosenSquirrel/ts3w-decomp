#include <stdint.h>
extern "C" void __cdecl sub_00C8B3F0();

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00C5BFE0() {
    unsigned x1 = *(const volatile unsigned*)(uintptr_t)0x11ED034u;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    sub_00C8B3F0();
}
