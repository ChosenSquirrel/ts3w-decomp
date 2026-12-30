extern "C" unsigned __thiscall sub_00C930C0(char*);

extern "C" char* __thiscall sub_00C9A0C0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00C930C0(a);
    *(volatile unsigned*)(p + 0) = 0x107C238u;
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 136) = x1;
    *(volatile unsigned*)(p + 144) = x1;
    *(volatile unsigned*)(p + 148) = x1;
    *(volatile unsigned*)(p + 152) = x1;
    *(volatile unsigned*)(p + 156) = x1;
    *(volatile unsigned*)(p + 160) = x1;
    *(volatile unsigned*)(p + 176) = 0x107C20Cu;
    *(volatile unsigned*)(p + 172) = 0x11C7E55u;
    unsigned x2 = 0x11C7E54u;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(p + 164) = x2;
    *(volatile unsigned*)(p + 168) = x2;
    *(volatile unsigned*)(p + 180) = x1;
    *(volatile unsigned*)(p + 184) = 0xE0E0E0u;
    *(volatile unsigned*)(p + 192) = x1;
    *(volatile unsigned*)(p + 196) = x1;
    *(volatile unsigned*)(p + 200) = x1;
    *(volatile unsigned*)(p + 204) = 0x107C1E4u;
    return p;
}
