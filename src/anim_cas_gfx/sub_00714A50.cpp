#include <stdint.h>
extern "C" unsigned __thiscall sub_00722FC0(char*);
extern "C" unsigned __thiscall sub_007170A0(char*);
extern "C" unsigned __thiscall sub_00717070(char*);

extern "C" __attribute__((no_stack_protector)) unsigned char __thiscall sub_00714A50(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x38u);
    r_eax = sub_00722FC0((char*)r_ecx);
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x50u);
    r_eax = sub_00722FC0((char*)r_ecx);
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x68u);
    r_eax = sub_00722FC0((char*)r_ecx);
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x80u);
    r_eax = sub_00722FC0((char*)r_ecx);
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x98u);
    r_eax = sub_00722FC0((char*)r_ecx);
    r_ecx = (unsigned)((uintptr_t)r_esi + 0xB0u);
    r_eax = sub_00722FC0((char*)r_ecx);
    r_ecx = (unsigned)((uintptr_t)r_esi + 0xC8u);
    r_eax = sub_00722FC0((char*)r_ecx);
    r_ecx = (unsigned)((uintptr_t)r_esi + 0xE0u);
    r_eax = sub_00722FC0((char*)r_ecx);
    r_ecx = (unsigned)((uintptr_t)r_esi + 0xF8u);
    r_eax = sub_00722FC0((char*)r_ecx);
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x110u);
    r_eax = sub_00722FC0((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x180u);
    if (((r_ecx) == 0)) goto L_90;
    r_eax = sub_007170A0((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x180u);
    if (((r_ecx) == 0)) goto L_90;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x180u) = 0u;
    r_eax = sub_00717070((char*)r_ecx);
    L_90:
    r_eax = (unsigned)(unsigned char)(1u);
    return (unsigned char)r_eax;
}
