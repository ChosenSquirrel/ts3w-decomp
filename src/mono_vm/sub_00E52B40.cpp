#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E52B40(volatile unsigned a1) {
    unsigned r_eax;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)(*(const signed char*)((uintptr_t)r_eax + 0x149u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
