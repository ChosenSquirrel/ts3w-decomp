#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00EF6D00() {
    unsigned x1 = 0x11A74FCu;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11A74E8u = (unsigned)x1;
    return (unsigned)x1;
}
