extern "C" char* __thiscall sub_00538CD0(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 4) = 0xFBEC80u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 12) = 0xFBEC80u;
    *(volatile unsigned*)(p + 0) = 0xFBEC98u;
    *(volatile unsigned*)(p + 4) = 0xFBBDD8u;
    *(volatile unsigned*)(p + 12) = 0xFBBDC0u;
    *(volatile unsigned*)(p + 16) = x0;
    *(volatile unsigned*)(p + 20) = x0;
    *(volatile unsigned*)(p + 24) = x0;
    *(volatile unsigned*)(p + 28) = x0;
    *(volatile unsigned*)(p + 32) = x0;
    *(volatile unsigned*)(p + 36) = x0;
    *(volatile unsigned*)(p + 40) = x0;
    return p;
}
