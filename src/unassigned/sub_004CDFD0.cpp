extern "C" unsigned __thiscall sub_004CC810(char*);

extern "C" char* __thiscall sub_004CDFD0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = sub_004CC810(a);
    *(volatile unsigned*)(p + 12) = x0;
    unsigned x1 = (unsigned)(p + 28);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 16) = 0x0u;
    *(volatile unsigned*)(p + 20) = 0xF98974u;
    *(volatile unsigned*)(p + 24) = x1;
    unsigned x2 = (unsigned)(x1 + 256);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(p + 8) = x2;
    *(volatile unsigned*)(p + 4) = x1;
    *(volatile unsigned*)(p + 0) = x1;
    *(volatile unsigned char*)(x1 + 0) = 0x0u;
    *(volatile unsigned*)(p + 20) = 0xFA15D8u;
    return p;
}
