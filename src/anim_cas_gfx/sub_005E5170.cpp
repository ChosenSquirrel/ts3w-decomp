#include <stdint.h>
extern "C" unsigned __thiscall sub_0059A870(char*, unsigned);
extern "C" unsigned __thiscall sub_0059A350(char*);
extern "C" unsigned __thiscall sub_0059A990(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_005E5170(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = a3;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_2D;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F1)r_edx)((char*)r_ecx, 0x34C777Bu);
    if (((r_eax) == 0)) goto L_2D;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x1CCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x8Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p2 = r_eax;
    r_eax = sub_0059A870((char*)r_ecx, p2);
    L_2D:
    r_esi = a2;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((r_esi) == 0)) goto L_43;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_0059A350((char*)r_ecx);
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_0059A990((char*)r_ecx);
    L_43:
    return;
}
