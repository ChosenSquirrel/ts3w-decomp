#include <stdint.h>
extern "C" unsigned __thiscall sub_006C4760(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_006AC540() {
    unsigned x1 = 0x11D08D0u;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = sub_006C4760((char*)x1);
    *(volatile unsigned char*)(uintptr_t)0x11D08C0u = 0u;
    return (unsigned)x2;
}
