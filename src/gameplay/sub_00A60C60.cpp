#include <stdint.h>
extern "C" void __thiscall sub_00A5FCD0(char*);
extern "C" void __thiscall sub_00A60870(char*);
extern "C" void __thiscall sub_00A607E0(char*);
extern "C" void __thiscall sub_00A608D0(char*);
extern "C" void __thiscall sub_00A609E0(char*);
extern "C" void __thiscall sub_00A60A20(char*);
extern "C" void __thiscall sub_00A60A60(char*);
extern "C" void __thiscall sub_00A60930(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00A60C60(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0xB0u)) == (unsigned)(0u)), 0)) goto L_6F;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xC8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0xCCu))), 0)) goto L_6F;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x1Cu)) == (unsigned)(0u)), 0)) goto L_22;
    __asm__ volatile("");
    sub_00A5FCD0((char*)r_ecx);
    return;
    L_22:
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x40u)) == (unsigned char)(0u)), 0)) goto L_2D;
    __asm__ volatile("");
    sub_00A60870((char*)r_ecx);
    return;
    L_2D:
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x41u)) == (unsigned char)(0u)), 0)) goto L_38;
    __asm__ volatile("");
    sub_00A607E0((char*)r_ecx);
    return;
    L_38:
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x43u)) == (unsigned char)(0u)), 0)) goto L_43;
    __asm__ volatile("");
    sub_00A608D0((char*)r_ecx);
    return;
    L_43:
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x44u)) == (unsigned char)(0u)), 0)) goto L_4E;
    __asm__ volatile("");
    sub_00A609E0((char*)r_ecx);
    return;
    L_4E:
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x46u)) == (unsigned char)(0u)), 0)) goto L_59;
    __asm__ volatile("");
    sub_00A60A20((char*)r_ecx);
    return;
    L_59:
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x47u)) == (unsigned char)(0u)), 0)) goto L_64;
    __asm__ volatile("");
    sub_00A60A60((char*)r_ecx);
    return;
    L_64:
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x45u)) == (unsigned char)(0u)), 0)) goto L_6F;
    __asm__ volatile("");
    sub_00A60930((char*)r_ecx);
    return;
    L_6F:
    return;
}
