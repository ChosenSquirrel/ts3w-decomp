#include <stdint.h>
extern "C" void __cdecl sub_00441E20(unsigned);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00443010(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = (unsigned)((uintptr_t)r_edx + 0x8Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_edx + 0xB10u) = r_eax;
    r_eax = (unsigned)((uintptr_t)r_edx + 0xA74u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_edx + 0xB28u) = r_eax;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_edx + 0x980u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_edx + 0xB18u) = 0x1147760u;
    *(volatile unsigned*)((uintptr_t)r_edx + 0xB1Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_edx + 0xB24u) = 0x1147774u;
    *(volatile unsigned*)((uintptr_t)r_edx + 0xB30u) = 0x1147788u;
    *(volatile unsigned short*)((uintptr_t)r_edx + 0x16B0u) = (unsigned short)r_eax;
    *(volatile unsigned*)((uintptr_t)r_edx + 0x16B4u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_edx + 0x16ACu) = 8u;
    sub_00441E20(a1);
    return;
}
