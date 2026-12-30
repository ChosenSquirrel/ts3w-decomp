#include <stdint.h>
extern "C" unsigned __thiscall sub_006DC320(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_006DCF10(char* a0) {
    unsigned x1 = (unsigned)((uintptr_t)a0 + 8u);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = sub_006DC320((char*)a0, (unsigned)x1);
    return (unsigned)x2;
}
