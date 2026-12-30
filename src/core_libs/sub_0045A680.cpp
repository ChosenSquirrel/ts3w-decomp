#include <stdint.h>
extern "C" unsigned __thiscall sub_0045A050(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0045A680(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x20u);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = (unsigned)(a0) + (0x14u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = sub_0045A050((char*)x2, (unsigned)x1);
    return (unsigned)x3;
}
