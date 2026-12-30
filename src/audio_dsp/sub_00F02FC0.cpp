#include <stdint.h>
extern "C" unsigned __thiscall sub_00ED7170(char*);
extern "C" unsigned __thiscall sub_00EDB580(char*);
extern "C" unsigned __thiscall sub_00ED7190(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F02FC0() {
    unsigned x1 = *(const volatile unsigned*)(uintptr_t)0x11FFC28u;
    unsigned x2 = (unsigned)x1;
    unsigned x3 = sub_00ED7170((char*)x2);
    unsigned x4 = *(const volatile unsigned*)(uintptr_t)0x120B260u;
    unsigned x5 = sub_00EDB580((char*)x4);
    unsigned x6 = (unsigned)x1;
    unsigned x7 = sub_00ED7190((char*)x6);
    unsigned x8 = 0;
    return (unsigned)x8;
}
