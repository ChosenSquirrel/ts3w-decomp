#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00AA85C0() {
    unsigned r_eax;
    unsigned r_ecx;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = 0x11EB434u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = __atomic_exchange_n((unsigned*)((uintptr_t)r_ecx), r_eax, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
