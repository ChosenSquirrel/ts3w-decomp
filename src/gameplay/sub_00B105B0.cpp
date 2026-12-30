#include <stdint.h>
extern "C" unsigned __thiscall sub_00C8EC50(char*, unsigned);
extern "C" unsigned __cdecl sub_00B0D460(unsigned);
extern "C" unsigned __cdecl sub_00B099C0(unsigned);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00B105B0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect(((r_esi) == 0), 0)) goto L_4C;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11ED034u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = (unsigned)((uintptr_t)r_esi + 0x18u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00C8EC50((char*)r_ecx, p1);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_4C;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xD4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((unsigned)(r_ecx) == (unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0xD8u))), 0)) goto L_35;
    unsigned p2 = r_esi;
    r_eax = sub_00B0D460(p2);
    return;
    L_35:
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x98u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx >> (0x19u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((((unsigned char)r_edx) & (1u)) == 0), 0)) goto L_4C;
    unsigned p3 = r_esi;
    r_eax = sub_00B099C0(p3);
    L_4C:
    return;
}
