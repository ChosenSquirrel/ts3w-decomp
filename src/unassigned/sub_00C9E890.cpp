extern "C" char* __thiscall sub_00C9E890(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned int*)p = 0x106AE04;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned char*)(p + 0xC) = a;
    *(unsigned int*)(p + 0x10) = a;
    *(unsigned int*)(p + 0x14) = a;
    *(unsigned int*)(p + 0x18) = a;
    *(unsigned int*)(p + 0x1C) = a;
    *(unsigned int*)(p + 0x20) = 0x106ADBC;
    *(unsigned int*)(p + 0x28) = a;
    *(unsigned int*)(p + 0x2C) = a;
    *(unsigned int*)(p + 0x30) = a;
    *(unsigned int*)(p + 0x34) = a;
    *(unsigned int*)(p + 0x38) = a;
    *(unsigned int*)(p + 0x3C) = a;
    *(unsigned int*)(p + 0x40) = a;
    *(unsigned int*)(p + 0x44) = a;
    *(unsigned int*)(p + 0x48) = a;
    *(unsigned int*)(p + 0x4C) = a;
    *(unsigned int*)(p + 0x50) = a;
    *(unsigned int*)(p + 0x54) = a;
    *(unsigned char*)(p + 0x58) = 0x1;
    return p;
}
