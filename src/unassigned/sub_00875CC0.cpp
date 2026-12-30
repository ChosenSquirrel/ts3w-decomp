extern "C" char* __thiscall sub_00875CC0(char* p, volatile unsigned a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = a1;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = x0;
    *(volatile unsigned*)(p + 16) = 0x102AAC0u;
    unsigned x1 = 0x11C7E54u;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 4) = x1;
    *(volatile unsigned*)(p + 8) = x1;
    unsigned x2 = 0x11C7E55u;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(p + 12) = x2;
    *(volatile unsigned*)(p + 32) = 0x102AA98u;
    *(volatile unsigned*)(p + 20) = x1;
    *(volatile unsigned*)(p + 24) = x1;
    *(volatile unsigned*)(p + 28) = x2;
    return p;
}
