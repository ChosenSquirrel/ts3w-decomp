#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);
extern "C" unsigned __thiscall sub_00CCAC50(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00CCB2F0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x107E274u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x30u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_19;
    unsigned p1 = r_eax;
    r_eax = sub_004E3F70(p1);
    L_19:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x1Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x10u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p2 = r_eax;
    r_eax = sub_00CCAC50((char*)r_ecx, p2);
    bool cc3 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFF5F1Cu;
    if (cc3) goto L_3B;
    unsigned p4 = r_esi;
    r_eax = sub_004E3F70(p4);
    L_3B:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
