#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_004A7680(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x264u)) == (unsigned)(0u))) goto L_C;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_C:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x260u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x14u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    return ((F1)r_edx)((char*)r_ecx);
}
