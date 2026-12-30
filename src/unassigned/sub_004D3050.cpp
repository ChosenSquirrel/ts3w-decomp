extern "C" unsigned __thiscall sub_004CC810(char*);

extern "C" char* __thiscall sub_004D3050(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = sub_004CC810(a);
    *(volatile unsigned*)(p + 20) = x0;
    *(volatile unsigned*)(p + 24) = 0x0u;
    *(volatile unsigned*)(p + 28) = 0xFB6514u;
    unsigned x1 = 0x11C7E54u;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 8) = x1;
    *(volatile unsigned*)(p + 12) = x1;
    *(volatile unsigned*)(p + 16) = 0x11C7E55u;
    return p;
}
