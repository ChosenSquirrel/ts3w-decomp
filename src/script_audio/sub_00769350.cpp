#include <stdint.h>
extern "C" void __cdecl sub_004E69D0();

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00769350() {
    unsigned x1 = *(const volatile unsigned*)(uintptr_t)0x11D4BC8u;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    sub_004E69D0();
}
