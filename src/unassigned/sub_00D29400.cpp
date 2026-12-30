extern "C" unsigned __thiscall sub_00D1B090(char*);

extern "C" char* __thiscall sub_00D29400(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00D1B090(a);
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x1085F50u;
    *(volatile unsigned*)(p + 8) = 0x108604Cu;
    *(volatile unsigned*)(p + 80) = x1;
    *(volatile unsigned*)(p + 84) = x1;
    *(volatile unsigned*)(p + 88) = x1;
    *(volatile unsigned*)(p + 92) = x1;
    *(volatile unsigned*)(p + 96) = x1;
    *(volatile unsigned*)(p + 100) = 0x1085F2Cu;
    return p;
}
