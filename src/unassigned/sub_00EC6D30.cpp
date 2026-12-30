extern "C" char* __thiscall sub_00EC6D30(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0x5u;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x10F433Cu;
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 12) = x0;
    *(volatile unsigned*)(p + 16) = x0;
    *(volatile unsigned*)(p + 20) = x0;
    *(volatile unsigned*)(p + 24) = x0;
    *(volatile unsigned*)(p + 28) = x0;
    *(volatile unsigned*)(p + 32) = x0;
    *(volatile unsigned*)(p + 36) = x0;
    *(volatile unsigned*)(p + 40) = x0;
    *(volatile unsigned*)(p + 44) = x0;
    *(volatile unsigned*)(p + 48) = x0;
    *(volatile unsigned*)(p + 52) = x0;
    *(volatile unsigned*)(p + 56) = x0;
    *(volatile unsigned*)(p + 60) = x0;
    *(volatile unsigned*)(p + 64) = x0;
    return p;
}
