#include <stdint.h>
extern "C" unsigned __thiscall sub_00B485E0(char*);
extern "C" unsigned __thiscall sub_00A8C700(char*);
extern "C" unsigned __thiscall sub_00B54B20(char*);
extern "C" unsigned __thiscall sub_00A935F0(char*);
extern "C" unsigned __thiscall sub_00AB22B0(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00D2C690(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const unsigned*)((uintptr_t)r_eax + 0x24u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    if (__builtin_expect((((unsigned char)r_eax) == 0), 0)) goto L_62;
    r_eax = *(const unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_38;
    r_eax = *(const unsigned*)((uintptr_t)r_eax + 0x298u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_26;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00B485E0((char*)r_ecx);
    L_26:
    r_eax = *(const unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const unsigned*)((uintptr_t)r_eax + 0x290u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_38;
    r_eax = sub_00A8C700((char*)r_ecx);
    L_38:
    r_eax = *(const unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_62;
    r_eax = *(const unsigned*)((uintptr_t)r_eax + 0x298u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_50;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00B54B20((char*)r_ecx);
    L_50:
    r_ecx = *(const unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = *(const unsigned*)((uintptr_t)r_ecx + 0x290u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_62;
    r_eax = sub_00A935F0((char*)r_ecx);
    L_62:
    r_ecx = *(const unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_78;
    r_edx = (unsigned)(*(const unsigned char*)((uintptr_t)r_esi + 0x80u));
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p2 = r_edx;
    r_eax = sub_00AB22B0((char*)r_ecx, 1u, p2);
    L_78:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
