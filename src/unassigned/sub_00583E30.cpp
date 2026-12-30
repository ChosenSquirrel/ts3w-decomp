extern "C" char* __thiscall sub_00583E30(char* p, volatile unsigned a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = (unsigned)(p + 4);
    __asm__ volatile("" : "+d"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFCBA70u;
    *(volatile unsigned*)(x0 + 8) = 0xFCBAB8u;
    unsigned x1 = 0;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(x0 + 0) = x0;
    *(volatile unsigned*)(x0 + 4) = x0;
    *(volatile unsigned char*)(p + 16) = x1;
    unsigned x2 = a1;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 20) = x2;
    return p;
}
