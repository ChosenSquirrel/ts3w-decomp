#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F4EB80() {
    *(volatile unsigned*)(uintptr_t)0u = 0u;
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    return (unsigned)x1;
}
