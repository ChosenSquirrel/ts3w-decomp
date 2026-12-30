extern "C" unsigned __thiscall sub_00515C80(char*);

extern "C" char* __thiscall sub_007E5CF0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00515C80(a);
    *(volatile unsigned*)(p + 592) = 0xFB2CBCu;
    *(volatile unsigned*)(p + 596) = 0x107396Cu;
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 600) = x1;
    *(volatile unsigned char*)(p + 608) = x1;
    *(volatile unsigned*)(p + 612) = x1;
    *(volatile unsigned*)(p + 0) = 0x101C2F0u;
    *(volatile unsigned*)(p + 4) = 0x101C1C8u;
    *(volatile unsigned*)(p + 592) = 0x101C1BCu;
    *(volatile unsigned*)(p + 596) = 0x101C1B8u;
    *(volatile unsigned*)(p + 640) = x1;
    *(volatile unsigned*)(p + 644) = x1;
    *(volatile unsigned*)(p + 648) = x1;
    *(volatile unsigned*)(p + 652) = x1;
    return p;
}
