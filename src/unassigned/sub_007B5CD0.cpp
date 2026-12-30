extern "C" unsigned __thiscall sub_007B5A90(char*);

extern "C" char* __thiscall sub_007B5CD0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_007B5A90(a);
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 112) = x1;
    *(volatile unsigned*)(p + 116) = x1;
    *(volatile unsigned*)(p + 120) = x1;
    *(volatile unsigned*)(p + 124) = 0x10161A4u;
    *(volatile unsigned*)(p + 128) = x1;
    *(volatile unsigned*)(p + 132) = x1;
    *(volatile unsigned*)(p + 136) = x1;
    unsigned x2 = (unsigned)(p + 144);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 140) = 0x10161A4u;
    sub_007B5A90((char*)x2);
    unsigned x4 = (unsigned)(p + 256);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    sub_007B5A90((char*)x4);
    *(volatile unsigned*)(p + 380) = 0x10161A4u;
    unsigned x6 = 0x11C7E54u;
    __asm__ volatile("" : "+a"(x6) : : "memory");
    *(volatile unsigned*)(p + 368) = x6;
    *(volatile unsigned*)(p + 372) = x6;
    *(volatile unsigned*)(p + 376) = 0x11C7E55u;
    return p;
}
