extern "C" unsigned __thiscall sub_00D1B090(char*);

extern "C" char* __thiscall sub_00D29000(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00D1B090(a);
    *(volatile unsigned*)(p + 0) = 0x1085E28u;
    *(volatile unsigned*)(p + 8) = 0x108604Cu;
    unsigned x1 = (unsigned)(p + 84);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = 0;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(x1 + 4) = x2;
    *(volatile unsigned*)(x1 + 8) = x2;
    *(volatile unsigned*)(x1 + 12) = x2;
    *(volatile unsigned*)(p + 104) = 0x1085E78u;
    *(volatile unsigned*)(p + 88) = x1;
    *(volatile unsigned*)(x1 + 0) = x1;
    *(volatile unsigned*)(p + 92) = x2;
    *(volatile unsigned char*)(p + 96) = x2;
    *(volatile unsigned*)(p + 100) = x2;
    return p;
}
