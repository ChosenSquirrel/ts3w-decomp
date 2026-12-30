#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009AFCA0(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = (unsigned)a0;
    return (unsigned)x1;
}
