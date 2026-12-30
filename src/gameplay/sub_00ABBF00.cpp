#include <stdint.h>
extern "C" unsigned __thiscall sub_00AE5A80(char*);
extern "C" void __thiscall sub_00ABAAD0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00ABBF00(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x364u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_2D;
    r_eax = sub_00AE5A80((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x364u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_2D;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x364u) = 0u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    L_2D:
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    sub_00ABAAD0((char*)r_ecx);
    return;
}
