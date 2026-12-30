#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_006A9730(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = (unsigned)(*(const unsigned char*)&a1);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax & (0xFu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)(*(const unsigned char*)((uintptr_t)r_eax + 0xFF34ACu));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = (unsigned)((uintptr_t)r_eax + ((uintptr_t)r_eax * 4u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const unsigned*)((uintptr_t)r_ecx + ((uintptr_t)r_edx * 4u) + 0x7Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
