#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00CBC600(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x19u)) == (unsigned char)(0u)), 0)) goto L_15;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax ^ (*(const unsigned*)((uintptr_t)r_ecx));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((((unsigned char)r_eax) & (1u)) == 0), 0)) goto L_15;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_15:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
