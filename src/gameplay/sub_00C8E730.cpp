#include <stdint.h>
extern "C" unsigned __thiscall sub_00C8DED0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00C8E730(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_00C8DED0((char*)a0);
    unsigned x3 = 0;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11ED034u = (unsigned)x3;
    *(volatile unsigned char*)((uintptr_t)x1 + 4u) = (unsigned char)x3;
    return (unsigned)x3;
}
