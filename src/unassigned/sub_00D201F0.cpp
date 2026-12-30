extern "C" unsigned __thiscall sub_00D1B090(char*);

extern "C" char* __thiscall sub_00D201F0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00D1B090(a);
    *(volatile unsigned*)(p + 0) = 0x1085470u;
    *(volatile unsigned*)(p + 8) = 0x108604Cu;
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 84) = x1;
    *(volatile unsigned*)(p + 88) = x1;
    *(volatile unsigned*)(p + 92) = x1;
    *(volatile unsigned*)(p + 96) = 0x108544Cu;
    return p;
}
