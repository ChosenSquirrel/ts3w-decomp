extern "C" char* __thiscall sub_0054A320(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 4) = 0x107396Cu;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 0) = 0xFC0E2Cu;
    *(volatile unsigned*)(p + 4) = 0xFC0E28u;
    *(volatile unsigned*)(p + 12) = x0;
    *(volatile unsigned*)(p + 16) = x0;
    *(volatile unsigned*)(p + 20) = x0;
    *(volatile unsigned*)(p + 24) = 0xFC0E10u;
    return p;
}
