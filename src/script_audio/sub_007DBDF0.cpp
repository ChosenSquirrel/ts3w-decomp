#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) void __thiscall sub_007DBDF0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = (unsigned)(unsigned char)(*(const volatile unsigned char*)&a1);
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x1Au)) == (unsigned char)((unsigned char)r_eax))) goto L_C;
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0x1Au) = (unsigned char)r_eax;
    L_C:
    return;
}
