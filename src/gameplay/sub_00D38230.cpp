#include <stdint.h>
extern "C" unsigned __thiscall sub_00D381A0(char*);
extern "C" unsigned __thiscall sub_00AB22B0(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00D38230(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    r_eax = sub_00D381A0((char*)r_ecx);
    r_eax = (unsigned)(*(const unsigned char*)((uintptr_t)r_esi + 0x91u));
    r_ecx = *(const unsigned*)((uintptr_t)r_esi + 0x50u);
    unsigned p1 = r_eax;
    r_eax = sub_00AB22B0((char*)r_ecx, 1u, p1);
    r_eax = 0;
    return r_eax;
}
