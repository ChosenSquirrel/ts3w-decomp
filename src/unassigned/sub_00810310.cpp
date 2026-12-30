extern "C" char* __thiscall sub_00810310(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)p = a;
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0xC) = 0x1020D38;
    *(unsigned int*)(p + 0x10) = a;
    *(unsigned int*)(p + 0x14) = a;
    *(unsigned int*)(p + 0x18) = a;
    *(unsigned int*)(p + 0x1C) = 0x1020D18;
    *(unsigned int*)(p + 0x20) = a;
    *(unsigned int*)(p + 0x24) = a;
    *(unsigned int*)(p + 0x28) = a;
    *(unsigned int*)(p + 0x2C) = 0x1020CF8;
    *(unsigned int*)(p + 0x30) = a;
    *(unsigned int*)(p + 0x34) = a;
    *(unsigned int*)(p + 0x38) = a;
    *(unsigned int*)(p + 0x3C) = 0x1020CCC;
    *(unsigned int*)(p + 0x40) = a;
    *(unsigned int*)(p + 0x44) = a;
    *(unsigned int*)(p + 0x48) = a;
    *(unsigned int*)(p + 0x4C) = 0x1020CA0;
    return p;
}
