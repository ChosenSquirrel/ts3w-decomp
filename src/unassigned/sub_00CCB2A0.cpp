extern "C" char* __thiscall sub_00CCB2A0(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+d"(x0) : : "memory");
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 0) = 0x107E274u;
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned char*)(p + 12) = x0;
    *(volatile unsigned*)(p + 24) = x0;
    *(volatile unsigned*)(p + 28) = x0;
    *(volatile unsigned*)(p + 32) = x0;
    unsigned x1 = (unsigned)(p + 20);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 40) = 0x107E2D0u;
    *(volatile unsigned*)(x1 + 0) = x1;
    *(volatile unsigned*)(p + 24) = x1;
    *(volatile unsigned*)(p + 28) = x0;
    *(volatile unsigned char*)(p + 32) = x0;
    *(volatile unsigned*)(p + 36) = x0;
    *(volatile unsigned*)(p + 48) = x0;
    *(volatile unsigned*)(p + 52) = x0;
    *(volatile unsigned*)(p + 56) = x0;
    *(volatile unsigned*)(p + 60) = 0x107E2A8u;
    return p;
}
