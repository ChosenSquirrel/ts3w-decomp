extern "C" char* __thiscall sub_008A0440(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(volatile unsigned int*)(p + 0x4) = 0x107396C;
    *(volatile unsigned int*)(p + 0x8) = a;
    *(volatile unsigned int*)p = 0x1031460;
    *(volatile unsigned int*)(p + 0x4) = 0x103145C;
    *(volatile unsigned int*)(p + 0xC) = a;
    *(volatile unsigned int*)(p + 0x10) = a;
    return p;
}
