#include <stdint.h>
extern "C" unsigned __thiscall sub_007ED130(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_007ED290(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0xCu);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = sub_007ED130((char*)a0, (unsigned)x1);
    return (unsigned)x2;
}
