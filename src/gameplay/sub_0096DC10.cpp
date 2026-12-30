#include <stdint.h>
extern "C" unsigned __thiscall sub_006E9AC0(char*, unsigned);
extern "C" void __thiscall sub_00967CC0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0096DC10(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0xCu);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = (unsigned)((uintptr_t)x1 + 0x660u);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = sub_006E9AC0((char*)x2, (unsigned)x3);
    unsigned x5 = (unsigned)x1;
    __asm__ volatile("" : "+c"(x5) : : "memory");
    sub_00967CC0((char*)x5);
}
