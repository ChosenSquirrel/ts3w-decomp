extern "C" unsigned __thiscall sub_00C930C0(char*);

extern "C" char* __thiscall sub_00C9AD50(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00C930C0(a);
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x107C2C8u;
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
    *(volatile unsigned*)(p + 184) = x1;
    *(volatile unsigned*)(p + 188) = x1;
    *(volatile unsigned*)(p + 192) = x1;
    *(volatile unsigned*)(p + 196) = x1;
    return p;
}
