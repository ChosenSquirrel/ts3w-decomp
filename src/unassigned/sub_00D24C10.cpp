extern "C" unsigned __thiscall sub_00D1B090(char*);

extern "C" char* __thiscall sub_00D24C10(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00D1B090(a);
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 80) = x1;
    *(volatile unsigned*)(p + 0) = 0x1085C20u;
    *(volatile unsigned*)(p + 8) = 0x108604Cu;
    *(volatile unsigned*)(p + 88) = x1;
    *(volatile unsigned*)(p + 92) = x1;
    *(volatile unsigned*)(p + 96) = x1;
    unsigned x2 = 0x1085BFCu;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 100) = x2;
    *(volatile unsigned*)(p + 104) = x1;
    *(volatile unsigned*)(p + 108) = x1;
    *(volatile unsigned*)(p + 112) = x1;
    *(volatile unsigned*)(p + 116) = x2;
    return p;
}
