#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00524590(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const unsigned*)((uintptr_t)r_eax + 0x250u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = *(const unsigned*)((uintptr_t)r_edx + 0xB0u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_eax + 0x250u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = (unsigned)(int)(*(const float*)((uintptr_t)r_eax + 0x2B8u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    using F2 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F2)r_edx)((char*)r_ecx, p1);
    return r_eax;
}
