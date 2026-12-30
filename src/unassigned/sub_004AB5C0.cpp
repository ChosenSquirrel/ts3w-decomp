extern "C" char* __thiscall sub_004AB5C0(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFFFFFFFFu;
    *(volatile unsigned*)(p + 4) = 0x7FFFFFFFu;
    unsigned x0 = 0;
    __asm__ volatile("" : "+d"(x0) : : "memory");
    *(volatile unsigned*)(p + 16) = x0;
    unsigned x1 = (unsigned)(p + 12);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(x1 + 8) = x0;
    *(volatile unsigned*)(x1 + 12) = x0;
    *(volatile unsigned*)(p + 32) = 0xFB28ACu;
    *(volatile unsigned*)(x1 + 0) = x1;
    *(volatile unsigned*)(p + 16) = x1;
    *(volatile unsigned*)(p + 20) = x0;
    *(volatile unsigned char*)(p + 24) = x0;
    *(volatile unsigned*)(p + 28) = x0;
    return p;
}
