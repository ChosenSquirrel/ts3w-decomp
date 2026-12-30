#include <stdint.h>
extern "C" unsigned __thiscall sub_0060E2C0(char*, unsigned, unsigned);
extern "C" unsigned __thiscall sub_0060E840(char*);
extern "C" unsigned __thiscall sub_006940A0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_006946A0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_0060E2C0((char*)a0, 0x694690u, (unsigned)x1);
    unsigned x3 = (unsigned)x2;
    __asm__ volatile("" : "+c"(x3) : : "memory");
    unsigned x4 = sub_0060E840((char*)x3);
    unsigned x5 = 0x1158948u;
    __asm__ volatile("" : "+c"(x5) : : "memory");
    unsigned x6 = sub_006940A0((char*)x5);
    unsigned x7 = (unsigned)x1;
    __asm__ volatile("" : "+a"(x7) : : "memory");
    *(volatile unsigned char*)(uintptr_t)0x1158988u = 1u;
    return (unsigned)x7;
}
