extern "C" char* __thiscall sub_00799760(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned short*)(p + 4) = x0;
    *(volatile unsigned short*)(p + 6) = 0xFFFFu;
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 12) = x0;
    *(volatile unsigned*)(p + 0) = 0x1015830u;
    *(volatile unsigned*)(p + 16) = x0;
    return p;
}
