extern "C" unsigned __thiscall sub_00D1B090(char*);

extern "C" char* __thiscall sub_00D1CE30(char* a, volatile unsigned a1) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00D1B090(a);
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 80) = x1;
    unsigned x2 = 0;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(p + 84) = x2;
    *(volatile unsigned*)(p + 0) = 0x1085128u;
    *(volatile unsigned*)(p + 8) = 0x108604Cu;
    *(volatile unsigned*)(p + 88) = x2;
    *(volatile unsigned*)(p + 92) = x2;
    *(volatile unsigned*)(p + 96) = x2;
    *(volatile unsigned*)(p + 100) = 0x108510Cu;
    return p;
}
