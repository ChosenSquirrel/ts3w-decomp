#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __stdcall sub_00611BE0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = __atomic_fetch_add((unsigned*)((uintptr_t)r_ecx), r_eax, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
