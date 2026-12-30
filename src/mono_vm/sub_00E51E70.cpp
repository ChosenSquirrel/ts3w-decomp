#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E51E70() {
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11F4158u = (unsigned)x1;
    *(volatile unsigned*)(uintptr_t)0x11F415Cu = (unsigned)x1;
    return (unsigned)x1;
}
