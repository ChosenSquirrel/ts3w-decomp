#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00D37CA0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x88u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (*(const unsigned*)((uintptr_t)r_ecx + 0x6Cu));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
