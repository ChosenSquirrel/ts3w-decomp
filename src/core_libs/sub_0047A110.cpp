#include <stdint.h>
extern "C" unsigned __cdecl sub_0047A040(unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_0047A110(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const unsigned*)((uintptr_t)r_esi + 0x28u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)(*(const unsigned short*)((uintptr_t)r_eax + 0x84u));
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = (unsigned)(*(const unsigned short*)((uintptr_t)r_eax + 0x82u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = r_eax + (0x58u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = *(const unsigned*)((uintptr_t)r_esi + 0x44u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_ecx;
    unsigned p2 = r_edx;
    unsigned p3 = r_eax;
    r_eax = sub_0047A040(p3, p2, p1);
    return r_eax;
}
