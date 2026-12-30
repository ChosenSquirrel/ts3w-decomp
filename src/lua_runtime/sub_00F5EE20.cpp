#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);
extern "C" unsigned __thiscall sub_00F61A30(char*);
extern "C" unsigned __cdecl sub_00F61510(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00F5EE20(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x113E2F0u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x34u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(0x121D758u)), 0)) goto L_1C;
    unsigned p1 = r_eax;
    r_eax = sub_004E3F70(p1);
    L_1C:
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00F61A30((char*)r_ecx);
    if (__builtin_expect((((*(const unsigned char*)&a1) & (1u)) == 0), 0)) goto L_33;
    unsigned p2 = r_esi;
    r_eax = sub_00F61510(p2);
    L_33:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
