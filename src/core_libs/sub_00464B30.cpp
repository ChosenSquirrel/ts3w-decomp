#include <stdint.h>
extern "C" unsigned __thiscall sub_00B6A470(char*);
extern "C" unsigned __thiscall sub_0045EE80(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00464B30(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = 0;
    __asm__ volatile("" : "+b"(x2) : : "memory");
    unsigned x3 = (unsigned)((uintptr_t)x1 + 0x14u);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0xCu) = 0x1Eu;
    *(volatile unsigned*)((uintptr_t)x1 + 0x10u) = (unsigned)x2;
    unsigned x4 = sub_00B6A470((char*)x3);
    unsigned x5 = (unsigned)((uintptr_t)x1 + 0xF8u);
    __asm__ volatile("" : "+c"(x5) : : "memory");
    *(volatile unsigned char*)((uintptr_t)x1 + 0xF4u) = 1u;
    unsigned x6 = sub_0045EE80((char*)x5);
    float f7 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f7) : : "memory");
    *(volatile unsigned char*)((uintptr_t)x1 + 0x370u) = (unsigned char)x2;
    *(volatile unsigned char*)((uintptr_t)x1 + 0x378u) = (unsigned char)x2;
    *(volatile unsigned char*)((uintptr_t)x1 + 0x379u) = (unsigned char)x2;
    *(volatile unsigned char*)((uintptr_t)x1 + 0x37Au) = (unsigned char)x2;
    unsigned x8 = 0;
    __asm__ volatile("" : "+a"(x8) : : "memory");
    *(volatile unsigned char*)((uintptr_t)x1 + 0x371u) = 1u;
    *(volatile float*)((uintptr_t)x1 + 0x374u) = f7;
    *(volatile unsigned*)((uintptr_t)x1) = (unsigned)x8;
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = (unsigned)x8;
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x8;
    unsigned x9 = (unsigned)x1;
    __asm__ volatile("" : "+a"(x9) : : "memory");
    return (unsigned)x9;
}
