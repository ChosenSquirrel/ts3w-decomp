extern "C" char* __thiscall sub_00C1AA60(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+d"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x1075E04u;
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 40) = x0;
    unsigned x1 = (unsigned)(p + 36);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(x1 + 8) = x0;
    *(volatile unsigned*)(x1 + 12) = x0;
    *(volatile unsigned*)(p + 56) = 0x1075E20u;
    *(volatile unsigned*)(x1 + 0) = x1;
    *(volatile unsigned*)(p + 40) = x1;
    *(volatile unsigned*)(p + 44) = x0;
    *(volatile unsigned char*)(p + 48) = x0;
    *(volatile unsigned*)(p + 52) = x0;
    return p;
}
