extern "C" char* __thiscall sub_004E2960(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)p = a;
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0xC) = 0xFFFFFFFF;
    *(unsigned char*)(p + 0x10) = a;
    *(unsigned int*)(p + 0x14) = 0xF97F7A;
    return p;
}
