#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00E4EAD0(char* a0) {
    using F2 = unsigned (__stdcall*)(unsigned);
    unsigned x1 = (*(F2*)(uintptr_t)0xF95188u)(0x1222540u);
    unsigned x3 = *(const volatile unsigned*)(uintptr_t)0x1222544u;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x1222520u = (unsigned)x3;
    return (unsigned)x3;
}
