#include <stdint.h>
extern "C" void __thiscall sub_008011A0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_007F36E0(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    sub_008011A0((char*)x1);
}
