#include <stdint.h>
extern "C" unsigned __thiscall sub_00C2A500(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00C2A540(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x1Cu)) != (unsigned char)(0u)), 0)) goto L_24;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x1Du)) == (unsigned char)(0u)), 0)) goto L_1F;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_eax;
    unsigned p2 = r_edx;
    r_eax = sub_00C2A500((char*)r_ecx, p2, p1);
    if (__builtin_expect((((unsigned char)r_eax) == 0), 0)) goto L_24;
    L_1F:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_24:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
