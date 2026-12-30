extern "C" unsigned __thiscall sub_005041C0(char*);

extern "C" char* __thiscall sub_00504350(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_005041C0(a);
    *(volatile unsigned*)(p + 124) = 0xFB9C58u;
    unsigned x1 = 0x2u;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 68) = x1;
    *(volatile unsigned*)(p + 72) = x1;
    *(volatile unsigned*)(p + 0) = 0xFB9D90u;
    *(volatile unsigned*)(p + 124) = 0xFB9D6Cu;
    *(volatile unsigned*)(p + 76) = 0x0u;
    return p;
}
