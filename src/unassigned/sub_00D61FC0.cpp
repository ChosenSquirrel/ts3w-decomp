extern "C" char* __thiscall sub_00D61FC0(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = 0x1u;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x10895B8u;
    *(volatile unsigned*)(p + 12) = x0;
    *(volatile unsigned*)(p + 16) = x0;
    *(volatile unsigned*)(p + 20) = x0;
    *(volatile unsigned*)(p + 24) = x0;
    *(volatile unsigned*)(p + 28) = x0;
    *(volatile unsigned*)(p + 32) = x0;
    *(volatile unsigned*)(p + 36) = x1;
    *(volatile unsigned*)(p + 40) = x1;
    *(volatile unsigned*)(p + 44) = x1;
    *(volatile unsigned*)(p + 48) = x1;
    *(volatile unsigned*)(p + 52) = x0;
    *(volatile unsigned*)(p + 148) = x0;
    *(volatile unsigned char*)(p + 152) = x0;
    *(volatile unsigned*)(p + 156) = x0;
    *(volatile unsigned char*)(p + 160) = x0;
    return p;
}
