#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_006A8FC0(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)a0 + ((uintptr_t)x1 * 4u));
    __asm__ volatile("" : "+a"(x2) : : "memory");
    return (unsigned)x2;
}
