#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00814B50(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx)) != (unsigned char)(0u)), 0)) goto L_32;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 1u)) != (unsigned char)(0u)), 0)) goto L_32;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 2u)) != (unsigned char)(0u)), 0)) goto L_32;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 3u)) != (unsigned char)(0u)), 0)) goto L_32;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 5u)) != (unsigned char)(0u)), 0)) goto L_32;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 6u)) != (unsigned char)(0u)), 0)) goto L_32;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 8u)) != (unsigned char)(0u)), 0)) goto L_32;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 9u)) != (unsigned char)(0u)), 0)) goto L_32;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_32:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
