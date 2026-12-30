#include <stdint.h>
extern "C" unsigned __thiscall sub_004E4250(char*);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __cdecl sub_00574170() {
    unsigned x1 = 0x11CD8B4u;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = sub_004E4250((char*)x1);
    *(volatile unsigned char*)(uintptr_t)0x11CD8B0u = 0u;
    unsigned char x3 = 1u;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    return (unsigned char)x3;
}
