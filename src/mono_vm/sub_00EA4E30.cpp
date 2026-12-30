#include <stdint.h>
extern "C" unsigned __cdecl sub_00E45D10(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00EA4E30(char* a0) {
    unsigned x1 = *(const volatile unsigned*)(uintptr_t)0x11F46B0u;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = sub_00E45D10((unsigned)x1);
    using F4 = unsigned (__stdcall*)(unsigned);
    unsigned x3 = (*(F4*)(uintptr_t)0xF95128u)(0x11F4698u);
    return (unsigned)x3;
}
