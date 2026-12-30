#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_006E9AA0() {
    unsigned r_eax;
    unsigned r_ecx;
    r_eax = 0x11D18A0u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = 1u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = __atomic_fetch_add((unsigned*)((uintptr_t)r_eax), r_ecx, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    return r_eax;
}
