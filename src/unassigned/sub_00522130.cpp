extern "C" char* __thiscall sub_00522130(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    *(volatile unsigned*)(p + 4) = 0xFBEC80u;
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 12) = 0xFBC434u;
    *(volatile unsigned*)(p + 0) = 0xFBC49Cu;
    *(volatile unsigned*)(p + 4) = 0xFBC484u;
    *(volatile unsigned*)(p + 12) = 0xFBC45Cu;
    *(volatile unsigned*)(p + 16) = 0xFF7F7F7Fu;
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
    return p;
}
