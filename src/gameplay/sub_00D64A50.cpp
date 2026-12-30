#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00D64A50(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x22u)) == (unsigned char)(0u)), 0)) goto L_9;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_9:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_13;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_13:
    return r_eax;
}
