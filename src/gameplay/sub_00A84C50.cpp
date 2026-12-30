#include <stdint.h>
extern "C" unsigned __thiscall sub_006FD6B0(char*);
extern "C" void __thiscall sub_00AE0730(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00A84C50(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = sub_006FD6B0((char*)r_ecx);
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x230u)) != (unsigned)(0u)), 0)) goto L_2A;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x214u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_2A;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x3D6u)) == (unsigned char)(0u)), 0)) goto L_2A;
    sub_00AE0730((char*)r_ecx);
    return;
    L_2A:
    return;
}
