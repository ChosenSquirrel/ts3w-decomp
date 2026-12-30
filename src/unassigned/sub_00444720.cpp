extern "C" char* __thiscall sub_00444720(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xF9EAF0u;
    *(volatile unsigned char*)(p + 4) = x0;
    *(volatile unsigned*)(p + 8) = 0x4u;
    *(volatile unsigned*)(p + 12) = 0x10u;
    *(volatile unsigned*)(p + 16) = x0;
    *(volatile unsigned*)(p + 20) = x0;
    *(volatile unsigned*)(p + 24) = x0;
    *(volatile unsigned*)(p + 28) = x0;
    *(volatile unsigned*)(p + 32) = x0;
    *(volatile unsigned short*)(p + 36) = x0;
    *(volatile unsigned char*)(p + 38) = x0;
    *(volatile unsigned*)(p + 40) = x0;
    *(volatile unsigned*)(p + 44) = x0;
    return p;
}
