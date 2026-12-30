#include <stdint.h>
extern "C" unsigned __thiscall sub_00731CC0(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_005FE500(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = (unsigned)(*(const unsigned char*)((uintptr_t)r_ecx + 0x60u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = (unsigned)(((uintptr_t)r_eax * 4u) + 0x68u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_edx;
    r_eax = sub_00731CC0((char*)r_ecx, p1);
    return r_eax;
}
