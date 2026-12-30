extern "C" char* __thiscall sub_00859860(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 12) = 0x10277A4u;
    unsigned x0 = 0x11C7E54u;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = x0;
    *(volatile unsigned*)(p + 4) = x0;
    unsigned x1 = 0x11C7E56u;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 8) = x1;
    *(volatile unsigned*)(p + 28) = 0x1027780u;
    *(volatile unsigned*)(p + 16) = x0;
    *(volatile unsigned*)(p + 20) = x0;
    *(volatile unsigned*)(p + 24) = x1;
    return p;
}
