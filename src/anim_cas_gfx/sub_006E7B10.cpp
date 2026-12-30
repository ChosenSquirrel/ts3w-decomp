#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006E7B10(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x24u)) == (unsigned)(0u))) goto L_13;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x24u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    L_13:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x78u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_23;
    unsigned p2 = r_eax;
    r_eax = sub_004E3F70(p2);
    L_23:
    r_esi = *(const volatile unsigned*)((uintptr_t)r_esi + 0x68u);
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((r_esi) == 0)) goto L_33;
    unsigned p3 = r_esi;
    r_eax = sub_004E3F70(p3);
    L_33:
    return;
}
