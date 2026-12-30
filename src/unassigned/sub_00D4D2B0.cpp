extern "C" char* __thiscall sub_00D4D2B0(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0xC) = a;
    *(unsigned int*)(p + 0x10) = a;
    *(unsigned int*)(p + 0x14) = a;
    *(unsigned int*)(p + 0x18) = a;
    *(unsigned int*)(p + 0x1C) = a;
    *(unsigned int*)(p + 0x20) = a;
    *(unsigned int*)(p + 0x24) = a;
    *(unsigned int*)(p + 0x28) = a;
    *(unsigned int*)(p + 0x2C) = 0x1088624;
    *(unsigned int*)(p + 0x30) = a;
    *(unsigned int*)(p + 0x34) = a;
    *(unsigned int*)(p + 0x38) = a;
    return p;
}
