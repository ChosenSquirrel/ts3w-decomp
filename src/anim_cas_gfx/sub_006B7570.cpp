#include <stdint.h>
extern "C" void __thiscall sub_006B42C0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006B7570(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x1B4u);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x64u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    sub_006B42C0((char*)x2);
}
