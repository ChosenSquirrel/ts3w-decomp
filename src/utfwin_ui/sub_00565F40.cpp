#include <stdint.h>
extern "C" unsigned __thiscall sub_0056BC80(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00565F40(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = (unsigned)((uintptr_t)r_ecx + 0x30u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_eax)) != (unsigned)(r_eax)), 0)) goto L_22;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x3Cu)) != (unsigned)(0u)), 0)) goto L_22;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x50u)) != (unsigned)(0u)), 0)) goto L_22;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x2Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_0056BC80((char*)r_ecx);
    if (__builtin_expect((((unsigned char)r_eax) != 0), 0)) goto L_22;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_22:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
