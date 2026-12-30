#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_009F6B40(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = (unsigned)((uintptr_t)r_ecx + 0x18u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_D;
    r_edx = 0;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = __atomic_exchange_n((unsigned*)((uintptr_t)r_eax), r_edx, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    L_D:
    return;
}
