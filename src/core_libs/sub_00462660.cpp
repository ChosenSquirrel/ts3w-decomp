#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_00462660(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x80u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx - (*(const unsigned*)((uintptr_t)r_ecx + 0x7Cu));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = (unsigned)((int)r_edx >> (2u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned)(r_eax) >= (unsigned)(r_edx))) goto L_1C;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x7Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + ((uintptr_t)r_eax * 4u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    goto L_24;
    L_1C:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x38u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax - (*(const unsigned*)((uintptr_t)r_ecx + 0x34u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)((int)r_eax >> (1u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_24:
    r_edx = a3;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_edx) = r_eax;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x80u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx - (*(const unsigned*)((uintptr_t)r_ecx + 0x7Cu));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = (unsigned)((int)r_edx >> (2u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned)(r_eax) >= (unsigned)(r_edx))) goto L_4D;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x7Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + ((uintptr_t)r_eax * 4u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a4;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_edx) = r_eax;
    return ((unsigned long long)r_edx << 32) | r_eax;
    L_4D:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x38u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax - (*(const unsigned*)((uintptr_t)r_ecx + 0x34u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a4;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = (unsigned)((int)r_eax >> (1u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_eax;
    return ((unsigned long long)r_edx << 32) | r_eax;
}
