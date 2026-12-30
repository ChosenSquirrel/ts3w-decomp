#include <stdint.h>
extern "C" unsigned __cdecl sub_00F4C450(unsigned, unsigned, unsigned);
extern "C" unsigned __thiscall sub_00F4E9C0(char*);
extern "C" unsigned __cdecl sub_00F4A5E0(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F59250(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    unsigned p1 = r_esi;
    r_eax = sub_00F4C450(p1, 1u, 0x113D564u);
    r_ecx = r_eax;
    r_eax = sub_00F4E9C0((char*)r_ecx);
    using F2 = unsigned (__stdcall*)();
    r_eax = (*(F2*)(uintptr_t)0xF9570Cu)();
    unsigned p3 = r_esi;
    r_eax = sub_00F4A5E0(p3, 1u);
    r_eax = 1u;
    return r_eax;
}
