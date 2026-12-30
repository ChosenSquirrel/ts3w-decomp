extern "C" char* __thiscall sub_00A673C0(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+d"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x1060CC4u;
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 12) = x0;
    *(volatile unsigned*)(p + 32) = x0;
    *(volatile unsigned*)(p + 36) = x0;
    *(volatile unsigned*)(p + 48) = x0;
    unsigned x1 = (unsigned)(p + 44);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(x1 + 8) = x0;
    *(volatile unsigned*)(x1 + 12) = x0;
    *(volatile unsigned*)(p + 64) = 0x1060CE0u;
    *(volatile unsigned*)(x1 + 0) = x1;
    *(volatile unsigned*)(p + 48) = x1;
    *(volatile unsigned*)(p + 52) = x0;
    *(volatile unsigned char*)(p + 56) = x0;
    *(volatile unsigned*)(p + 60) = x0;
    return p;
}
