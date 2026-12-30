#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00444770(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = 0xF9EAF0u;
    using F3 = unsigned (__stdcall*)();
    unsigned x2 = (*(F3*)(uintptr_t)0xF9EB3Cu)();
    *(volatile unsigned char*)((uintptr_t)x1 + 4u) = 0u;
    return (unsigned)x2;
}
