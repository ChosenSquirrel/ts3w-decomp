#include <stdint.h>
extern "C" unsigned __thiscall sub_004AFD20(char*);
extern "C" unsigned __thiscall sub_00731AE0(char*);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_00731CA0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_004AFD20((char*)a0);
    unsigned x3 = (unsigned)x1;
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = 0xFFu;
    unsigned x4 = sub_00731AE0((char*)x3);
    unsigned char x5 = 1u;
    __asm__ volatile("" : "+a"(x5) : : "memory");
    return (unsigned char)x5;
}
