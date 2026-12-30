extern "C" char* __thiscall sub_0054A460(char*);

extern "C" char* __thiscall sub_007E7B30(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_0054A460(a);
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 164) = x1;
    *(volatile unsigned*)(p + 160) = 0x107396Cu;
    *(volatile unsigned*)(p + 176) = x1;
    *(volatile unsigned*)(p + 180) = x1;
    *(volatile unsigned char*)(p + 184) = x1;
    *(volatile unsigned*)(p + 172) = x1;
    *(volatile unsigned*)(p + 168) = x1;
    *(volatile unsigned*)(p + 0) = 0x101C824u;
    *(volatile unsigned*)(p + 160) = 0x101C820u;
    return p;
}
