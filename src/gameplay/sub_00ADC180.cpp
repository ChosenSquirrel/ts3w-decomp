#include <stdint.h>
extern "C" unsigned __thiscall sub_00ADB850(char*);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_00ADC180(char* a0, volatile unsigned a1) {
    unsigned char x1 = *(const volatile unsigned char*)&a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned char*)((uintptr_t)a0 + 0x4Du) = (unsigned char)x1;
    unsigned x2 = sub_00ADB850((char*)a0);
    return (unsigned)x2;
}
