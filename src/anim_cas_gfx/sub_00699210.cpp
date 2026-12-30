#include <stdint.h>
extern "C" unsigned __thiscall sub_006A0850(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00699210(char* a0) {
    *(volatile unsigned*)((uintptr_t)a0) = 0xFF2F00u;
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x10u);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = (unsigned)(a0) + (4u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = sub_006A0850((char*)x2, (unsigned)x1);
    return (unsigned)x3;
}
