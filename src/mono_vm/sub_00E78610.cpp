#include <stdint.h>
extern "C" unsigned __thiscall sub_00E75260(char*);
extern "C" unsigned __cdecl sub_00EA18F0(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00E78610(char* a0) {
    unsigned x1 = sub_00E75260((char*)a0);
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x2Cu);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = sub_00EA18F0((unsigned)x2);
    unsigned x4 = 0;
    __asm__ volatile("" : "+a"(x4) : : "memory");
    return (unsigned)x4;
}
