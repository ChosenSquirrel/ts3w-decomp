#include <stdint.h>
extern "C" unsigned __thiscall sub_004A4460(char*);
extern "C" unsigned __thiscall sub_006A0850(char*, unsigned);
extern "C" void __thiscall sub_004DABD0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_004A47A0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_004A4460((char*)a0);
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1 + 0x454u);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = (unsigned)((uintptr_t)x1 + 0x448u);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    unsigned x5 = sub_006A0850((char*)x4, (unsigned)x3);
    unsigned x6 = (unsigned)((uintptr_t)x1 + 0x204u);
    __asm__ volatile("" : "+c"(x6) : : "memory");
    sub_004DABD0((char*)x6);
}
