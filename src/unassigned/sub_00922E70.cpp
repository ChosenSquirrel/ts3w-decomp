extern "C" unsigned __thiscall sub_00406680(char*);

extern "C" char* __thiscall sub_00922E70(char* a, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00406680(a);
    unsigned x1 = a3;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x1041F38u;
    *(volatile unsigned*)(p + 52) = 0xAD5C3612u;
    unsigned x2 = 0;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(p + 56) = x2;
    *(volatile unsigned*)(p + 60) = x2;
    *(volatile unsigned*)(p + 64) = x2;
    unsigned x3 = 0x1041F18u;
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)(p + 68) = x3;
    *(volatile unsigned*)(p + 72) = x2;
    *(volatile unsigned*)(p + 76) = x2;
    *(volatile unsigned*)(p + 80) = x2;
    *(volatile unsigned*)(p + 84) = x3;
    *(volatile unsigned*)(p + 88) = x2;
    *(volatile unsigned*)(p + 92) = x2;
    *(volatile unsigned*)(p + 96) = x2;
    *(volatile unsigned*)(p + 100) = x3;
    *(volatile unsigned*)(p + 104) = x2;
    *(volatile unsigned*)(p + 108) = x2;
    *(volatile unsigned*)(p + 112) = x2;
    unsigned x4 = a1;
    __asm__ volatile("" : "+a"(x4) : : "memory");
    *(volatile unsigned*)(p + 116) = x3;
    unsigned x5 = a2;
    __asm__ volatile("" : "+c"(x5) : : "memory");
    *(volatile unsigned*)(p + 120) = x4;
    *(volatile unsigned*)(p + 124) = x5;
    *(volatile unsigned*)(p + 128) = x1;
    return p;
}
