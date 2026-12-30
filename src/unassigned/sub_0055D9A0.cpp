extern "C" char* __thiscall sub_0055D9A0(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = x0;
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 12) = 0xB828u;
    *(volatile unsigned short*)(p + 16) = x0;
    *(volatile unsigned short*)(p + 18) = x0;
    *(volatile unsigned short*)(p + 20) = x0;
    return p;
}
