#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00F4E9B0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    using F3 = unsigned (__stdcall*)();
    unsigned x2 = (*(F3*)(uintptr_t)0xF956F8u)();
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = (unsigned)x2;
    return (unsigned)x2;
}
