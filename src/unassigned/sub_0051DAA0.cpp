extern "C" char* __thiscall sub_00538CD0(char*);

extern "C" char* __thiscall sub_0051DAA0(char* a, volatile unsigned a1) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00538CD0(a);
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 44) = x1;
    *(volatile unsigned*)(p + 0) = 0xFBBDF0u;
    *(volatile unsigned*)(p + 4) = 0xFBBDD8u;
    *(volatile unsigned*)(p + 12) = 0xFBBDC0u;
    return p;
}
