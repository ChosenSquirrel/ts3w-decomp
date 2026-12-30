#include <stdint.h>
extern "C" void __cdecl sub_00ED7170();

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00F02F10() {
    unsigned x1 = *(const volatile unsigned*)(uintptr_t)0x11FFC28u;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    sub_00ED7170();
}
