#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __thiscall sub_00617050(char* a0, unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    r_eax = *(const unsigned*)((uintptr_t)(r_ecx) + 0x1Cu);
    unsigned p1 = r_eax;
    r_eax = sub_004E3F90(0x2Cu, p1, 0u, 0u, 0xF98980u, 0xE7u);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_5E;
    r_ecx = a1;
    r_edx = *(const unsigned*)((uintptr_t)(r_ecx));
    *(volatile unsigned*)((uintptr_t)(r_eax)) = r_edx;
    r_edx = *(const unsigned*)((uintptr_t)(r_ecx) + 4u);
    *(volatile unsigned*)((uintptr_t)(r_eax) + 4u) = r_edx;
    r_edx = *(const unsigned*)((uintptr_t)(r_ecx) + 8u);
    *(volatile unsigned*)((uintptr_t)(r_eax) + 8u) = r_edx;
    r_edx = *(const unsigned*)((uintptr_t)(r_ecx) + 0xCu);
    *(volatile unsigned*)((uintptr_t)(r_eax) + 0xCu) = r_edx;
    r_edx = *(const unsigned*)((uintptr_t)(r_ecx) + 0x10u);
    *(volatile unsigned*)((uintptr_t)(r_eax) + 0x10u) = r_edx;
    r_edx = *(const unsigned*)((uintptr_t)(r_ecx) + 0x14u);
    *(volatile unsigned*)((uintptr_t)(r_eax) + 0x14u) = r_edx;
    *(float*)((uintptr_t)(r_eax) + 0x18u) = *(const float*)((uintptr_t)(r_ecx) + 0x18u);
    *(float*)((uintptr_t)(r_eax) + 0x1Cu) = *(const float*)((uintptr_t)(r_ecx) + 0x1Cu);
    *(float*)((uintptr_t)(r_eax) + 0x20u) = *(const float*)((uintptr_t)(r_ecx) + 0x20u);
    *(float*)((uintptr_t)(r_eax) + 0x24u) = *(const float*)((uintptr_t)(r_ecx) + 0x24u);
    L_5E:
    *(volatile unsigned*)((uintptr_t)(r_eax) + 0x28u) = 0u;
    return;
}
