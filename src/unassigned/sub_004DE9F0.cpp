extern "C" char* __thiscall sub_004DE9F0(char* p, volatile unsigned a1, volatile unsigned a2) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = a1;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 4) = x0;
    unsigned x1 = a2;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = 0;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFB8494u;
    *(volatile unsigned*)(p + 8) = x2;
    *(volatile unsigned*)(p + 12) = x1;
    *(volatile unsigned*)(p + 16) = x1;
    *(volatile unsigned*)(p + 20) = x2;
    return p;
}
