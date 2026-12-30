extern "C" char* __thiscall sub_00534EF0(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 4) = 0xFBEC80u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned char*)(p + 12) = x0;
    *(volatile unsigned*)(p + 16) = 0xFBB69Cu;
    *(volatile unsigned*)(p + 0) = 0xFBE2D8u;
    *(volatile unsigned*)(p + 4) = 0xFBE2C0u;
    *(volatile unsigned*)(p + 16) = 0xFBE29Cu;
    *(volatile unsigned*)(p + 20) = x0;
    *(volatile unsigned*)(p + 24) = x0;
    return p;
}
