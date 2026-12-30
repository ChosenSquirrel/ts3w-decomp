extern "C" char* __thiscall sub_007F6C20(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 16) = 0x101EF1Cu;
    *(volatile unsigned*)(p + 12) = 0x11C7E55u;
    unsigned x0 = 0x11C7E54u;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 8) = x0;
    unsigned x1 = 0;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 24) = x1;
    *(volatile unsigned*)(p + 28) = x1;
    *(volatile unsigned*)(p + 32) = x1;
    *(volatile unsigned*)(p + 36) = x1;
    *(volatile unsigned*)(p + 40) = x1;
    *(volatile unsigned*)(p + 44) = x1;
    *(volatile unsigned*)(p + 48) = x1;
    *(volatile unsigned*)(p + 52) = x1;
    return p;
}
