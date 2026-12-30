#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00624450(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = (unsigned)(*(const signed char*)((uintptr_t)r_ecx + 0x35u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
