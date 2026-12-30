extern "C" unsigned __thiscall sub_00D1B090(char*);

extern "C" char* __thiscall sub_00D1F750(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00D1B090(a);
    *(volatile unsigned*)(p + 0) = 0x10853C8u;
    *(volatile unsigned*)(p + 8) = 0x108604Cu;
    unsigned x1 = 0;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 88) = x1;
    unsigned x2 = (unsigned)(p + 84);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(x2 + 8) = x1;
    *(volatile unsigned*)(x2 + 12) = x1;
    *(volatile unsigned*)(p + 104) = 0x1085418u;
    *(volatile unsigned*)(p + 88) = x2;
    *(volatile unsigned*)(x2 + 0) = x2;
    *(volatile unsigned*)(p + 92) = x1;
    *(volatile unsigned char*)(p + 96) = x1;
    *(volatile unsigned*)(p + 100) = x1;
    *(volatile unsigned*)(p + 108) = x1;
    *(volatile unsigned char*)(p + 112) = x1;
    return p;
}
