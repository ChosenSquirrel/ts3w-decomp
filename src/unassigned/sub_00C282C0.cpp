extern "C" char* __thiscall sub_00C282C0(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)(p + 0x28) = a;
    *(unsigned int*)(p + 0x2C) = a;
    *(unsigned int*)(p + 0x30) = a;
    *(unsigned int*)(p + 0x44) = a;
    *(unsigned int*)(p + 0x48) = a;
    *(unsigned int*)(p + 0x4C) = a;
    *(unsigned int*)(p + 0x50) = 0x107674C;
    *(unsigned int*)(p + 0x54) = a;
    *(unsigned int*)(p + 0x58) = a;
    *(unsigned int*)(p + 0x5C) = a;
    *(unsigned int*)(p + 0x60) = 0x107672C;
    *(unsigned int*)(p + 0x160) = a;
    *(unsigned int*)(p + 0x164) = a;
    *(unsigned int*)(p + 0x168) = a;
    *(unsigned int*)(p + 0x16C) = a;
    return p;
}
