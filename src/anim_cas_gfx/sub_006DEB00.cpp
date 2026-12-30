#include <stdint.h>
extern "C" unsigned __thiscall sub_006DEA70(char*, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_006DEB00(char* a0) {
    unsigned r_eax = 0;
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    bool cc1 = ((unsigned char)(*(const unsigned char*)((uintptr_t)(r_ecx) + 0xDu)) == (unsigned char)(0u));
    *(volatile unsigned char*)((uintptr_t)(r_ecx) + 0xCu) = 0u;
    if (__builtin_expect(cc1, 0)) goto L_12;
    [[clang::nomerge]] r_eax = sub_006DEA70((char*)(r_ecx), 0u);
    return r_eax;
    L_12:
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)(r_ecx) + 0xEu)) == (unsigned char)(0u)), 0)) goto L_20;
    [[clang::nomerge]] r_eax = sub_006DEA70((char*)(r_ecx), 1u);
    return r_eax;
    L_20:
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)(r_ecx) + 0xFu)) == (unsigned char)(0u)), 0)) goto L_2E;
    [[clang::nomerge]] r_eax = sub_006DEA70((char*)(r_ecx), 2u);
    return r_eax;
    L_2E:
    [[clang::nomerge]] r_eax = sub_006DEA70((char*)(r_ecx), 3u);
    return r_eax;
}
