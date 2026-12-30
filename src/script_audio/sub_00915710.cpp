#include <stdint.h>
extern "C" unsigned __thiscall sub_00915280(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00915710(char* a0) {
    unsigned x1 = sub_00915280((char*)a0);
    *(volatile unsigned*)(uintptr_t)0x11DB204u = 0x8D1270u;
    *(volatile unsigned*)(uintptr_t)0x11DB0B4u = 0x8FC480u;
    *(volatile unsigned*)(uintptr_t)0x11DB1E8u = 0x8DB950u;
    *(volatile unsigned*)(uintptr_t)0x11DB220u = 0x907750u;
    *(volatile unsigned*)(uintptr_t)0x11DB23Cu = 0x8C6BC0u;
    return (unsigned)x1;
}
