extern "C" char* __thiscall sub_007E8440(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(volatile unsigned int*)(p + 0x4) = 0x107396C;
    *(volatile unsigned int*)(p + 0x8) = a;
    *(volatile unsigned int*)p = 0x101C8D8;
    *(volatile unsigned int*)(p + 0x4) = 0x101C8D4;
    *(volatile unsigned int*)(p + 0xC) = a;
    return p;
}
