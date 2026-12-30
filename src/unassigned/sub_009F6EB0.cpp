extern "C" char* __thiscall sub_00882890(char*);

extern "C" char* __thiscall sub_009F6EB0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x107396Cu;
    unsigned x0 = 0;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = (unsigned)(p + 4);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    __atomic_exchange_n((unsigned*)x1, x0, __ATOMIC_SEQ_CST);
    unsigned x2 = (unsigned)(p + 8);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)0x011EA484 = x2;
    *(volatile unsigned*)(p + 0) = 0x1055D00u;
    sub_00882890((char*)x2);
    *(volatile unsigned*)(p + 124) = 0x1055CE0u;
    unsigned x4 = 0x11C7E54u;
    __asm__ volatile("" : "+a"(x4) : : "memory");
    *(volatile unsigned*)(p + 112) = x4;
    *(volatile unsigned*)(p + 116) = x4;
    unsigned x5 = 0x11C7E55u;
    __asm__ volatile("" : "+c"(x5) : : "memory");
    *(volatile unsigned*)(p + 120) = x5;
    *(volatile unsigned*)(p + 140) = 0x1055CC4u;
    *(volatile unsigned*)(p + 128) = x4;
    *(volatile unsigned*)(p + 132) = x4;
    *(volatile unsigned*)(p + 136) = x5;
    *(volatile unsigned*)(p + 156) = 0x1055CA0u;
    *(volatile unsigned*)(p + 144) = x4;
    *(volatile unsigned*)(p + 148) = x4;
    *(volatile unsigned*)(p + 152) = x5;
    *(volatile unsigned*)(p + 172) = 0x1055C88u;
    *(volatile unsigned*)(p + 160) = x4;
    *(volatile unsigned*)(p + 164) = x4;
    *(volatile unsigned*)(p + 168) = x5;
    return p;
}
