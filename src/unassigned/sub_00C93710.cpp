extern "C" unsigned __thiscall sub_00C930C0(char*);

extern "C" char* __thiscall sub_00C93710(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00C930C0(a);
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x107BA80u;
    unsigned x2 = 0x1u;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 136) = x2;
    *(volatile unsigned*)(p + 144) = x1;
    *(volatile unsigned*)(p + 148) = x1;
    *(volatile unsigned*)(p + 152) = x1;
    *(volatile unsigned*)(p + 156) = x1;
    *(volatile unsigned*)(p + 160) = x1;
    *(volatile unsigned*)(p + 164) = x1;
    *(volatile unsigned*)(p + 168) = x1;
    *(volatile unsigned*)(p + 172) = x1;
    *(volatile unsigned*)(p + 176) = x1;
    *(volatile unsigned*)(p + 180) = x1;
    *(volatile unsigned*)(p + 184) = x1;
    *(volatile unsigned*)(p + 188) = x1;
    *(volatile unsigned*)(p + 192) = x1;
    *(volatile unsigned*)(p + 196) = x1;
    *(volatile unsigned*)(p + 200) = x1;
    *(volatile unsigned*)(p + 204) = x1;
    *(volatile unsigned*)(p + 208) = x1;
    *(volatile unsigned*)(p + 212) = x1;
    *(volatile unsigned*)(p + 216) = x1;
    *(volatile unsigned*)(p + 220) = x1;
    *(volatile unsigned*)(p + 224) = x2;
    *(volatile unsigned*)(p + 228) = x2;
    return p;
}
