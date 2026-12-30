extern "C" char* __thiscall sub_00F21860(char* p, volatile unsigned a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    unsigned x1 = 0x7u;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 8) = x1;
    *(volatile unsigned*)(p + 0) = x0;
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 20) = x1;
    unsigned x2 = a1;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(p + 12) = x0;
    *(volatile unsigned*)(p + 16) = x0;
    *(volatile unsigned*)(p + 24) = x2;
    *(volatile unsigned*)(p + 28) = x0;
    return p;
}
