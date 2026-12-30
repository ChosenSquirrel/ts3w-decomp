#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_0051ADC0(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = sub_004E3F70((unsigned)x1);
    return (unsigned)x2;
}
