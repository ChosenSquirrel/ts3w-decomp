#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_005C9480() {
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x1155ABCu;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax - (*(const unsigned*)(uintptr_t)0x1155AB8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)((int)r_eax >> (2u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (1u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
