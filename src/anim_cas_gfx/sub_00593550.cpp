#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00593550(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = (unsigned)(*(const unsigned char*)&a1);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = r_ecx + (0xF8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = __atomic_exchange_n((unsigned*)((uintptr_t)r_ecx), r_eax, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
