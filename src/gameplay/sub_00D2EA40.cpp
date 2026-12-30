#include <stdint.h>
extern "C" unsigned __thiscall sub_00B549B0(char*);
extern "C" unsigned __thiscall sub_00A93590(char*);
extern "C" unsigned __thiscall sub_00AB22B0(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00D2EA40(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const unsigned*)((uintptr_t)r_esi + 0x54u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_27;
    r_ecx = *(const unsigned*)((uintptr_t)r_eax + 0x298u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00B549B0((char*)r_ecx);
    r_eax = *(const unsigned*)((uintptr_t)r_esi + 0x54u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const unsigned*)((uintptr_t)r_eax + 0x290u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_27;
    r_eax = sub_00A93590((char*)r_ecx);
    L_27:
    r_ecx = *(const unsigned*)((uintptr_t)r_esi + 0x54u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_3D;
    r_edx = (unsigned)(*(const unsigned char*)((uintptr_t)r_esi + 0x119u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_edx;
    r_eax = sub_00AB22B0((char*)r_ecx, 1u, p1);
    L_3D:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
