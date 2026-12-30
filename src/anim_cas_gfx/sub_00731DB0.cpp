#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00731DB0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = 0x100u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = r_ecx + (4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = __atomic_fetch_add((unsigned*)((uintptr_t)r_ecx), r_eax, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (0x100u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)((int)r_eax >> (8u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
