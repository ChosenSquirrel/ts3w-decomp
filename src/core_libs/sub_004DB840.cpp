#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_004DB840(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x24u);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    using F4 = unsigned (__thiscall*)(char*, unsigned);
    unsigned x3 = ((F4)x2)((char*)a0, 2u);
    unsigned x5 = 0u - (unsigned)x3;
    __asm__ volatile("" : "+a"(x5) : : "memory");
    return (unsigned)x5;
}
