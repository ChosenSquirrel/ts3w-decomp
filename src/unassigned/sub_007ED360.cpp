extern "C" char* __thiscall sub_007ED360(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+d"(x0) : : "memory");
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 12) = x0;
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(x1 + 12) = x0;
    *(volatile unsigned*)(p + 24) = 0x101D834u;
    *(volatile unsigned*)(x1 + 0) = x1;
    *(volatile unsigned*)(p + 8) = x1;
    *(volatile unsigned*)(p + 12) = x0;
    *(volatile unsigned char*)(p + 16) = x0;
    *(volatile unsigned*)(p + 20) = x0;
    *(volatile unsigned char*)(p + 28) = x0;
    *(volatile unsigned char*)(p + 29) = x0;
    return p;
}
