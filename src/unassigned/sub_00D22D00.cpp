extern "C" unsigned __thiscall sub_00D1B090(char*);

extern "C" __attribute__((minsize)) char* __thiscall sub_00D22D00(char* a, volatile unsigned char a1) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00D1B090(a);
    unsigned char x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned char*)(p + 84) = x1;
    unsigned x2 = 0;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x10858C8u;
    *(volatile unsigned*)(p + 8) = 0x108604Cu;
    *(volatile unsigned*)(p + 80) = x2;
    *(volatile unsigned char*)(p + 85) = x2;
    *(volatile unsigned*)(p + 96) = x2;
    unsigned x3 = (unsigned)(p + 92);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned*)(x3 + 8) = x2;
    *(volatile unsigned*)(x3 + 12) = x2;
    *(volatile unsigned*)(p + 112) = 0x1085918u;
    *(volatile unsigned*)(p + 96) = x3;
    *(volatile unsigned*)(x3 + 0) = x3;
    *(volatile unsigned*)(p + 100) = x2;
    *(volatile unsigned char*)(p + 104) = x2;
    *(volatile unsigned*)(p + 108) = x2;
    *(volatile unsigned char*)(p + 116) = x2;
    return p;
}
