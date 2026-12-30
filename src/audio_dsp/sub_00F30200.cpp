#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __cdecl sub_00F30200(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned char x2 = *(const volatile unsigned char*)((uintptr_t)x1 + 0x43CAu);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    return (unsigned char)x2;
}
