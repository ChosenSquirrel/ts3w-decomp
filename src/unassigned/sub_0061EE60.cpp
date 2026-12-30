extern "C" char* __thiscall sub_0061EE60(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)p = a;
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0x10) = a;
    *(unsigned int*)(p + 0x14) = a;
    *(unsigned int*)(p + 0x18) = a;
    *(unsigned int*)(p + 0x1C) = 0xFEACCC;
    *(unsigned int*)(p + 0x20) = a;
    *(unsigned int*)(p + 0x24) = a;
    *(unsigned int*)(p + 0x28) = a;
    *(unsigned int*)(p + 0x2C) = 0xFEACB4;
    return p;
}
