#include <stdint.h>
extern "C" unsigned __thiscall sub_00ED7170(char*);
extern "C" unsigned __thiscall sub_00ED5A20(char*, unsigned, unsigned);
extern "C" void __thiscall sub_00ED7190(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_008B19F0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x1370u)) == (unsigned)(0u))) goto L_44;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11FFC28u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_1B;
    r_eax = sub_00ED7170((char*)r_ecx);
    L_1B:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x1370u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00ED5A20((char*)r_ecx, 1u, 0u);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x1370u) = 0u;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11FFC28u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_44;
    sub_00ED7190((char*)r_ecx);
    return;
    L_44:
    return;
}
