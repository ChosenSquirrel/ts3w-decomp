#include <stdint.h>
extern "C" unsigned __thiscall sub_00ED7DD0(char*);
extern "C" unsigned __thiscall sub_00EDB290(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00EEFE00(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x5Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00ED7DD0((char*)r_ecx);
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0xB0u)) == (unsigned char)(0u))) goto L_26;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11FFC28u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_esi = r_esi + (0x98u);
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = sub_00EDB290((char*)r_ecx, r_esi);
    L_26:
    return r_eax;
}
