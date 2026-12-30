#include <stdint.h>
extern "C" unsigned __thiscall sub_005839E0(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00583C10(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = sub_005839E0((char*)a0, (unsigned)x1);
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    return (unsigned)x3;
}
