#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __stdcall sub_009CA300(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11E9958u = (unsigned)x1;
    return (unsigned)x1;
}
