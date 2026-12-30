extern "C" char* __thiscall sub_00C9FC20(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned short*)(p + 8) = x0;
    *(volatile unsigned short*)(p + 10) = x0;
    unsigned x1 = 0xFB96B4u;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 0) = x1;
    *(volatile unsigned*)(p + 32) = x1;
    *(volatile unsigned short*)(p + 40) = x0;
    *(volatile unsigned short*)(p + 42) = x0;
    *(volatile unsigned*)(p + 64) = x1;
    *(volatile unsigned short*)(p + 72) = x0;
    *(volatile unsigned short*)(p + 74) = x0;
    *(volatile unsigned*)(p + 96) = x1;
    *(volatile unsigned short*)(p + 104) = x0;
    *(volatile unsigned short*)(p + 106) = x0;
    *(volatile unsigned*)(p + 128) = x0;
    return p;
}
