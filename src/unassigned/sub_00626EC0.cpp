extern "C" char* __thiscall sub_00626EC0(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = x0;
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 8) = x0;
    unsigned x1 = 0xFEC068u;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 12) = x1;
    *(volatile unsigned*)(p + 16) = x0;
    *(volatile unsigned*)(p + 20) = x0;
    *(volatile unsigned*)(p + 24) = x0;
    *(volatile unsigned*)(p + 28) = x1;
    return p;
}
