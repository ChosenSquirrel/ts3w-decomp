#include <stdint.h>
extern "C" unsigned __cdecl sub_00485B20(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00485B90(unsigned a1, unsigned a2, unsigned a3) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned short)(*(const unsigned short*)&a3) != (unsigned short)(4u))) goto L_29;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x374u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_29;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x238u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_00485B20(r_edx);
    return r_eax;
    L_29:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
