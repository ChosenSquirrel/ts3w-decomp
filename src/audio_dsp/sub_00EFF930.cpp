#include <stdint.h>
extern "C" void __thiscall sub_00EFE100(char*);
extern "C" void __thiscall sub_00EDB290(char*, unsigned);
extern "C" void __thiscall sub_00ED7230(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00EFF930(char* a0) {
    unsigned r_eax = 0;
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    sub_00EFE100((char*)(r_ecx));
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)(r_esi) + 0x1CFu)) != (unsigned char)(1u)), 0)) goto L_1D;
    r_ecx = *(const unsigned*)((uintptr_t)(r_esi) + 4u);
    r_eax = (unsigned)((uintptr_t)(r_esi) + 0x40u);
    unsigned p1 = r_eax;
    sub_00EDB290((char*)(r_ecx), p1);
    L_1D:
    r_eax = *(const unsigned*)((uintptr_t)(r_esi) + 0x1B0u);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_32;
    r_ecx = *(const unsigned*)((uintptr_t)(r_esi) + 4u);
    unsigned p2 = r_eax;
    sub_00ED7230((char*)(r_ecx), p2, 0u);
    L_32:
    return;
}
