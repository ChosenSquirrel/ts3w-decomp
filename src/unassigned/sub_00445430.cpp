extern "C" char* __thiscall sub_00445430(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xF9EB58u;
    unsigned x0 = 0x1u;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned char*)(p + 8) = x0;
    unsigned x1 = 0;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 12) = x1;
    *(volatile unsigned*)(p + 16) = x1;
    *(volatile unsigned*)(p + 20) = x1;
    unsigned x2 = 0xF9EB44u;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(p + 24) = x2;
    *(volatile unsigned*)(p + 28) = x1;
    *(volatile unsigned*)(p + 32) = x1;
    *(volatile unsigned*)(p + 36) = x1;
    *(volatile unsigned*)(p + 40) = x2;
    return p;
}
