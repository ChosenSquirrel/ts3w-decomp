#include <stdint.h>
extern "C" unsigned __thiscall sub_00617120(char*);
extern "C" unsigned __cdecl sub_00616FD0(unsigned);
extern "C" unsigned __thiscall sub_00610960(char*);
extern "C" unsigned __cdecl sub_0060E2D0(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00588C90(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = (unsigned)((uintptr_t)x1 + 0x1568u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = sub_00617120((char*)x2);
    unsigned x4 = sub_00616FD0(0u);
    unsigned x5 = (unsigned)((uintptr_t)x1 + 0x10u);
    __asm__ volatile("" : "+c"(x5) : : "memory");
    unsigned x6 = sub_00610960((char*)x5);
    unsigned x7 = sub_0060E2D0(0u);
    return (unsigned)x7;
}
