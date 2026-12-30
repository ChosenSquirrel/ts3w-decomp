#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00A9C680(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) != (unsigned)(*(const unsigned*)(uintptr_t)0x11EB8A0u)), 0)) goto L_2C;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x18u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((unsigned)(r_edx) != (unsigned)(*(const unsigned*)(uintptr_t)0x11EB8A8u)), 0)) goto L_2C;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x1Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) != (unsigned)(*(const unsigned*)(uintptr_t)0x11EB8ACu)), 0)) goto L_2C;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x14u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((unsigned)(r_edx) == (unsigned)(*(const unsigned*)(uintptr_t)0x11EB8A4u)), 0)) goto L_5E;
    L_2C:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) != (unsigned)(*(const unsigned*)(uintptr_t)0x1183568u)), 0)) goto L_58;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x18u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((unsigned)(r_edx) != (unsigned)(*(const unsigned*)(uintptr_t)0x1183570u)), 0)) goto L_58;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x1Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) != (unsigned)(*(const unsigned*)(uintptr_t)0x1183574u)), 0)) goto L_58;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x14u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((unsigned)(r_ecx) == (unsigned)(*(const unsigned*)(uintptr_t)0x118356Cu)), 0)) goto L_5E;
    L_58:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_5E:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
