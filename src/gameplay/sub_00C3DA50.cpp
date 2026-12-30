#include <stdint.h>
extern "C" unsigned __thiscall sub_00C3D990(char*);
extern "C" unsigned __thiscall sub_00C3A5B0(char*);
extern "C" unsigned __thiscall sub_00C3A7B0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00C3DA50(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x3B8u)) == (unsigned char)(0u))) goto L_11;
    r_eax = sub_00C3D990((char*)r_ecx);
    L_11:
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x3B9u)) == (unsigned char)(0u))) goto L_28;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00C3A5B0((char*)r_ecx);
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x3B9u) = 0u;
    L_28:
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x3BAu)) == (unsigned char)(0u))) goto L_3F;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00C3A7B0((char*)r_ecx);
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x3BAu) = 0u;
    L_3F:
    return;
}
