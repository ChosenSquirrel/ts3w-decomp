extern "C" char* __thiscall sub_00505870(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFBA230u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+d"(x0) : : "memory");
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 12) = x0;
    *(volatile unsigned*)(p + 16) = x0;
    unsigned x1 = (unsigned)(p + 40);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 36) = x1;
    *(volatile unsigned*)(p + 32) = 0xF98974u;
    *(volatile unsigned*)(p + 24) = x1;
    *(volatile unsigned*)(p + 20) = x1;
    x1 += 64;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 32) = 0xF99AC0u;
    *(volatile unsigned*)(p + 28) = x1;
    *(volatile unsigned*)(p + 104) = 0x1002u;
    *(volatile unsigned*)(p + 108) = x0;
    return p;
}
