extern "C" char* __thiscall sub_00B6A2C0(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)p = a;
    *(unsigned char*)(p + 0x4) = a;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0xC) = a;
    *(unsigned int*)(p + 0x10) = a;
    *(unsigned int*)(p + 0x14) = 0x106E7A0;
    *(unsigned int*)(p + 0x1C) = a;
    *(unsigned char*)(p + 0x20) = a;
    return p;
}
