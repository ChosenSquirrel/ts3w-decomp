#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __stdcall sub_00625600(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax & (0xFFF0u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(0xFFF0u)), 0)) goto L_44;
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax >> (0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = r_eax;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx << (4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx + (r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x90u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)((uintptr_t)r_eax + ((uintptr_t)r_edx * 4u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx - (*(const unsigned*)((uintptr_t)r_eax + 4u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = (unsigned)((unsigned short)r_ecx);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = (unsigned)((int)r_edx >> (2u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((unsigned)(r_ecx) >= (unsigned)(r_edx)), 0)) goto L_44;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + ((uintptr_t)r_ecx * 4u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    __asm__ volatile("#1");
    return r_eax;
    L_44:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    __asm__ volatile("#2");
    return r_eax;
}
