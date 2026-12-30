extern "C" unsigned __thiscall sub_00C930C0(char*);

extern "C" char* __thiscall sub_00C96380(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00C930C0(a);
    *(volatile unsigned*)(p + 0) = 0x107BF54u;
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 136) = x1;
    *(volatile unsigned*)(p + 140) = x1;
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
    *(volatile unsigned*)(p + 224) = x1;
    *(volatile unsigned*)(p + 228) = x1;
    *(volatile unsigned*)(p + 232) = x1;
    *(volatile unsigned*)(p + 236) = 0x107BF30u;
    return p;
}
