#include <stdint.h>
extern "C" unsigned __thiscall sub_00ED7170(char*);
extern "C" unsigned __thiscall sub_00F01E00(char*);
extern "C" unsigned __thiscall sub_00ED7190(char*);
extern "C" unsigned __thiscall sub_00403CD0(char*);
extern "C" unsigned __thiscall sub_00403E80(char*);
extern "C" unsigned __thiscall sub_00ED7230(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00F10410(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11FFC28u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00ED7170((char*)r_ecx);
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00F01E00((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11FFC28u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00ED7190((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x60u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_3B;
    r_eax = sub_00403CD0((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x60u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00403E80((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x60u) = 0u;
    L_3B:
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11FFC28u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00ED7170((char*)r_ecx);
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_5B;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11FFC28u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00ED7230((char*)r_ecx, r_eax, 0u);
    L_5B:
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11FFC28u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00ED7230((char*)r_ecx, r_esi, 0u);
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11FFC28u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00ED7190((char*)r_ecx);
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
