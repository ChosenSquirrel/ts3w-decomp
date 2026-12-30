#include <stdint.h>
extern "C" unsigned __thiscall sub_006A0850(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00652450(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x54u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = (unsigned)((uintptr_t)x1 + 0x48u);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    unsigned x4 = sub_006A0850((char*)x3, (unsigned)x2);
    unsigned x5 = *(const volatile unsigned*)((uintptr_t)x1 + 0x24u);
    __asm__ volatile("" : "+d"(x5) : : "memory");
    unsigned x6 = (unsigned)((uintptr_t)x1 + 0x18u);
    __asm__ volatile("" : "+c"(x6) : : "memory");
    unsigned x7 = sub_006A0850((char*)x6, (unsigned)x5);
    return (unsigned)x7;
}
