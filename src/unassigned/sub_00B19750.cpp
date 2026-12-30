extern "C" char* __thiscall sub_00B19750(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)p = a;
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0xC) = a;
    *(unsigned int*)(p + 0x10) = 0x106ADBC;
    *(unsigned int*)(p + 0x18) = a;
    *(unsigned int*)(p + 0x1C) = a;
    *(unsigned int*)(p + 0x20) = a;
    *(unsigned int*)(p + 0x24) = a;
    *(unsigned int*)(p + 0x28) = a;
    *(unsigned int*)(p + 0x2C) = a;
    *(unsigned int*)(p + 0x30) = a;
    *(unsigned int*)(p + 0x34) = a;
    *(unsigned int*)(p + 0x38) = a;
    *(unsigned int*)(p + 0x3C) = a;
    *(unsigned int*)(p + 0x40) = a;
    *(unsigned int*)(p + 0x44) = a;
    return p;
}
