#include <stdint.h>
extern "C" unsigned __cdecl sub_00432540(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00433080(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect(((r_esi) == 0), 0)) goto L_42;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x1Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_42;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x24u)) == (unsigned)(0u)), 0)) goto L_42;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_27;
    unsigned p1 = r_esi;
    unsigned p2 = r_eax;
    r_eax = sub_00432540(p2, p1);
    L_27:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x1Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x28u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x24u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p3 = r_eax;
    unsigned p4 = r_ecx;
    using F5 = unsigned (__cdecl*)(unsigned, unsigned);
    r_eax = ((F5)r_edx)(p4, p3);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x1Cu) = 0u;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_42:
    r_eax = 0xFFFFFFFEu;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
