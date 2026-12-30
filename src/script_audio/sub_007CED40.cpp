#include <stdint.h>
extern "C" unsigned __thiscall sub_0096B390(char*);
extern "C" unsigned __thiscall sub_00F20C20(char*);
extern "C" unsigned __thiscall sub_0096B6D0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_007CED40(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = sub_0096B390((char*)r_ecx);
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00F20C20((char*)r_ecx);
    if (((r_eax) == 0)) goto L_1F;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_0096B6D0((char*)r_ecx);
    if (((r_eax) == 0)) goto L_1F;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_1F:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
