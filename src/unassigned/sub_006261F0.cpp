extern "C" char* __thiscall sub_006261F0(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(volatile unsigned int*)(p + 0x8) = a;
    *(volatile unsigned int*)(p + 0x4) = 0xFEBCC4;
    *(volatile unsigned int*)p = 0xFEBF90;
    *(volatile unsigned int*)(p + 0x4) = 0xFEBF6C;
    *(volatile unsigned int*)(p + 0xC) = a;
    return p;
}
