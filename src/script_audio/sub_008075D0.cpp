#include <stdint.h>
extern "C" unsigned __thiscall sub_00807360(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_008075D0(char* a0) {
    unsigned x1 = (unsigned)((uintptr_t)a0 + 0x24u);
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = (unsigned)x1;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = sub_00807360((char*)x2);
    *(volatile unsigned*)((uintptr_t)x1) = (unsigned)x1;
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = (unsigned)x1;
    return (unsigned)x3;
}
