#include <stdint.h>
extern "C" void __thiscall sub_007B1D40(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_007B84A0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_32;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_eax + 0xE0u)) == (unsigned char)(0u)), 0)) goto L_32;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x38u)) != (unsigned)(0u)), 0)) goto L_32;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x34u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((r_edx) == 0), 0)) goto L_32;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_edx)) != (unsigned)(1u)), 0)) goto L_32;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x10u)) == (unsigned)(1u)), 0)) goto L_32;
    __asm__ volatile("");
    sub_007B1D40((char*)r_ecx);
    return;
    L_32:
    return;
}
