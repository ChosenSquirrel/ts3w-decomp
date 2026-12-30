#include <stdint.h>
extern "C" unsigned __cdecl sub_00E459C0(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00E9B850(char* a0) {
    unsigned x1 = *(const volatile unsigned*)(uintptr_t)0x11F44E0u;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = sub_00E459C0((unsigned)x1);
    return (unsigned)x2;
}
