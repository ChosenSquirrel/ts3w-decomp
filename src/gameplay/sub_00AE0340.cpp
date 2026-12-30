#include <stdint.h>
extern "C" float __thiscall sub_00AA2520(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) float __thiscall sub_00AE0340(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x230u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_F;
    __asm__ volatile("");
    return sub_00AA2520((char*)r_ecx, a1);
    L_F:
    float fp1 = 0.0f;
    return (float)(fp1);
}
