#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __stdcall sub_00B645D0(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned char x2 = *(const volatile unsigned char*)((uintptr_t)x1 + 0x14u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    return (unsigned char)x2;
}
