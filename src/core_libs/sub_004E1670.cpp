#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_004E1670(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x24u)) == (unsigned char)(0u)), 0)) goto L_E;
    unsigned p1 = r_ecx;
    using F2 = unsigned (__stdcall*)(unsigned);
    r_eax = (*(F2*)(uintptr_t)0xF95128u)(p1);
    __asm__ volatile("#1");
    return r_eax;
    L_E:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p3 = r_eax;
    using F4 = unsigned (__stdcall*)(unsigned);
    r_eax = (*(F4*)(uintptr_t)0xF95398u)(p3);
    __asm__ volatile("#2");
    return r_eax;
}
