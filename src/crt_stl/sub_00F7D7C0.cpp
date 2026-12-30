#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F7D7C0() {
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x121EAA8u = (unsigned)x1;
    *(volatile unsigned*)(uintptr_t)0x121EAACu = 3u;
    *(volatile unsigned*)(uintptr_t)0x121EAB0u = 0xCu;
    *(volatile unsigned char*)(uintptr_t)0x121EAB4u = (unsigned char)x1;
    *(volatile unsigned char*)(uintptr_t)0x121EAC2u = (unsigned char)x1;
    *(volatile unsigned*)(uintptr_t)0x121FAC8u = (unsigned)x1;
    return (unsigned)x1;
}
