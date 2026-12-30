#include <stdint.h>
extern "C" unsigned __thiscall sub_00982E80(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00983300(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    *(volatile unsigned char*)((uintptr_t)r_ecx) = 0u;
    r_eax = *(const unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 8u) = r_eax;
    r_edx = (unsigned)(*(const unsigned char*)((uintptr_t)r_ecx + 1u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_edx;
    r_eax = sub_00982E80((char*)r_ecx, p1);
    return r_eax;
}
