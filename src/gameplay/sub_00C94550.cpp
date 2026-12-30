#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) float __thiscall sub_00C94550(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0xE0u)) == (unsigned)(0u)), 0)) goto L_15;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x151u)) == (unsigned char)(0u)), 0)) goto L_15;
    float fp1 = 1.0f;
    __asm__ volatile("#1");
    return (float)(fp1);
    L_15:
    float fp2 = 0.0f;
    __asm__ volatile("#2");
    return (float)(fp2);
}
