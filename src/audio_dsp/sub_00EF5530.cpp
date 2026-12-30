#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00EF5530() {
    unsigned x1 = 0x11A6BFCu;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11A6BE8u = (unsigned)x1;
    return (unsigned)x1;
}
