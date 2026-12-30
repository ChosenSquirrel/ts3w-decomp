extern "C" char* __thiscall sub_009EF930(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+d"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = x0;
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 12) = x0;
    *(volatile unsigned*)(p + 16) = x0;
    unsigned x1 = (unsigned)(p + 40);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 36) = x1;
    *(volatile unsigned*)(p + 24) = x1;
    *(volatile unsigned*)(p + 20) = x1;
    x1 += 16;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 28) = x1;
    *(volatile unsigned char*)(p + 56) = x0;
    *(volatile unsigned char*)(p + 57) = x0;
    unsigned x2 = *(const volatile unsigned*)(p + 20);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 24) = x2;
    return p;
}
