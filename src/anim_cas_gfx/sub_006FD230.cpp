#include <stdint.h>
extern "C" unsigned __thiscall sub_006FCC50(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_006FD230(char* a0, unsigned a1, unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = r_eax;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = r_eax & (a2);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = ~r_edx;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx & (*(const unsigned*)((uintptr_t)r_ecx + 0x44u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx + (r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x44u) = r_edx;
    r_eax = sub_006FCC50((char*)r_ecx);
    return r_eax;
}
