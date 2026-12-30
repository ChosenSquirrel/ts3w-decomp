extern "C" unsigned __thiscall sub_00C930C0(char*);

extern "C" char* __thiscall sub_00C93D30(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00C930C0(a);
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 136) = x1;
    *(volatile unsigned*)(p + 0) = 0x107BB00u;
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
    *(volatile unsigned*)(p + 224) = x1;
    *(volatile unsigned*)(p + 228) = x1;
    *(volatile unsigned*)(p + 232) = 0xFFFFFFFFu;
    *(volatile unsigned*)(p + 236) = x1;
    *(volatile unsigned*)(p + 240) = x1;
    *(volatile unsigned*)(p + 244) = x1;
    *(volatile unsigned*)(p + 248) = 0x107BADCu;
    return p;
}
