extern "C" unsigned __thiscall sub_005041C0(char*);

extern "C" char* __thiscall sub_00504410(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_005041C0(a);
    *(volatile unsigned*)(p + 124) = 0xFB9B38u;
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 128) = x1;
    *(volatile unsigned*)(p + 76) = x1;
    *(volatile unsigned*)(p + 0) = 0xFB9EB8u;
    *(volatile unsigned*)(p + 124) = 0xFB9E70u;
    *(volatile unsigned*)(p + 68) = 0x2u;
    *(volatile unsigned*)(p + 72) = 0x1u;
    return p;
}
