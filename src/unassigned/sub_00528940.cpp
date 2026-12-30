extern "C" char* __thiscall sub_00528940(char* p, volatile unsigned a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = a1;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = x0;
    unsigned x1 = 0;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 12) = x1;
    unsigned x2 = (unsigned)(p + 8);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(x2 + 8) = x1;
    *(volatile unsigned*)(x2 + 12) = x1;
    *(volatile unsigned*)(p + 28) = 0xFBCFE8u;
    *(volatile unsigned*)(x2 + 0) = x2;
    *(volatile unsigned*)(p + 12) = x2;
    *(volatile unsigned*)(p + 16) = x1;
    *(volatile unsigned char*)(p + 20) = x1;
    *(volatile unsigned*)(p + 24) = x1;
    return p;
}
