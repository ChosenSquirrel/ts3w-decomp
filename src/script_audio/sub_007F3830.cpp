#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_007F3830(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x3Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx & (1u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((unsigned char)((unsigned char)r_edx) == (unsigned char)(1u)), 0)) goto L_19;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_eax + 0x3Cu)) != (unsigned char)(0u)), 0)) goto L_19;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_19:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
