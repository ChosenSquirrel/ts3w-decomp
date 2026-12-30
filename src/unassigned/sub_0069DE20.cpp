extern "C" char* __thiscall sub_0069DE20(char* p) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 0) = x0;
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 12) = 0xFF3280u;
    *(volatile unsigned*)(p + 16) = x0;
    *(volatile unsigned*)(p + 20) = x0;
    *(volatile unsigned*)(p + 24) = x0;
    *(volatile unsigned*)(p + 28) = 0xFF3258u;
    *(volatile unsigned*)(p + 72) = x0;
    *(volatile unsigned*)(p + 76) = x0;
    *(volatile unsigned*)(p + 80) = x0;
    unsigned x1 = 0xFF3228u;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 84) = x1;
    *(volatile unsigned*)(p + 88) = x0;
    *(volatile unsigned*)(p + 92) = x0;
    *(volatile unsigned*)(p + 96) = x0;
    *(volatile unsigned*)(p + 100) = x1;
    *(volatile unsigned*)(p + 104) = x0;
    return p;
}
