#include <stdint.h>
extern "C" unsigned __thiscall sub_0060E900(char*, unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0060F9F0(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a2;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)(((uintptr_t)x1 * 4u) + 0xFE79E4u);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    unsigned x3 = a1;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = sub_0060E900((char*)a0, (unsigned)x3, 3u, (unsigned)x2);
    return (unsigned)x4;
}
