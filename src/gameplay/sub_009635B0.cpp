#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009635B0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = (unsigned)(*(const unsigned char*)((uintptr_t)r_ecx + 0x4E0u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax >> (2u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax & (1u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
