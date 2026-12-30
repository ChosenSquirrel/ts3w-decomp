#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00AA8550(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x14u);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = (unsigned)(x1) + ((unsigned)x1);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    return (unsigned)x2;
}
