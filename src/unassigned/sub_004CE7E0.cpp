extern "C" unsigned __thiscall sub_004CC810(char*);

extern "C" char* __thiscall sub_004CE7E0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = sub_004CC810(a);
    unsigned x1 = (unsigned)(p + 28);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 12) = x0;
    *(volatile unsigned*)(p + 16) = 0x0u;
    *(volatile unsigned*)(p + 20) = 0xF98974u;
    *(volatile unsigned*)(p + 24) = x1;
    unsigned x2 = (unsigned)(x1 + 256);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(p + 4) = x1;
    *(volatile unsigned*)(p + 0) = x1;
    *(volatile unsigned*)(p + 8) = x2;
    *(volatile unsigned char*)(x1 + 0) = 0x0u;
    *(volatile unsigned*)(p + 20) = 0xFA15D8u;
    unsigned x3 = sub_004CC810((char*)x1);
    unsigned x4 = (unsigned)(p + 312);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)(p + 296) = x3;
    *(volatile unsigned*)(p + 300) = 0x0u;
    *(volatile unsigned*)(p + 304) = 0xF98974u;
    *(volatile unsigned*)(p + 308) = x4;
    unsigned x5 = (unsigned)(x4 + 256);
    __asm__ volatile("" : "+d"(x5) : : "memory");
    *(volatile unsigned*)(p + 288) = x4;
    *(volatile unsigned*)(p + 284) = x4;
    *(volatile unsigned*)(p + 292) = x5;
    *(volatile unsigned char*)(x4 + 0) = 0x0u;
    *(volatile unsigned*)(p + 304) = 0xFA15D8u;
    return p;
}
