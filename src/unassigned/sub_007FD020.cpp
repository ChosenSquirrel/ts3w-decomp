extern "C" char* __thiscall sub_007FD020(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = x0;
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 12) = 0x101F358u;
    unsigned x1 = *(const volatile unsigned*)(p + 0);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 16) = x1;
    *(volatile unsigned*)(p + 20) = x0;
    *(volatile unsigned char*)(p + 24) = x0;
    *(volatile unsigned char*)(p + 25) = x0;
    *(volatile unsigned*)(p + 28) = x0;
    *(volatile unsigned*)(p + 32) = x0;
    *(volatile unsigned*)(p + 36) = x0;
    *(volatile unsigned*)(p + 40) = 0x101F340u;
    *(volatile unsigned*)(p + 44) = x0;
    *(volatile unsigned*)(p + 48) = x0;
    *(volatile unsigned*)(p + 52) = x0;
    *(volatile unsigned*)(p + 56) = 0x101F324u;
    *(volatile unsigned*)(p + 60) = 0x3Cu;
    *(volatile unsigned*)(p + 64) = 0x10u;
    *(volatile unsigned*)(p + 68) = 0x23u;
    *(volatile unsigned char*)(p + 72) = 0x1u;
    return p;
}
