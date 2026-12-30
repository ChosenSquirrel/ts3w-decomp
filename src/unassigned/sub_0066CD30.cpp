extern "C" char* __thiscall sub_0066CD30(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)p = a;
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0xC) = a;
    *(unsigned int*)(p + 0x10) = a;
    *(unsigned int*)(p + 0x18) = a;
    *(unsigned int*)(p + 0x1C) = a;
    *(unsigned int*)(p + 0x20) = a;
    *(unsigned int*)(p + 0x24) = 0xFEF284;
    *(unsigned int*)(p + 0x28) = a;
    *(unsigned int*)(p + 0x2C) = a;
    *(unsigned int*)(p + 0x30) = a;
    *(unsigned int*)(p + 0x34) = 0xFEF274;
    *(unsigned char*)(p + 0x14) = a;
    return p;
}
