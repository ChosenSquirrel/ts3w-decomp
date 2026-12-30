extern "C" char* __thiscall sub_0049D1B0(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0xC) = a;
    *(unsigned int*)(p + 0x10) = a;
    *(unsigned int*)(p + 0x14) = a;
    *(unsigned char*)(p + 0x18) = a;
    *(unsigned char*)(p + 0x19) = 0xFE;
    *(unsigned int*)p = a;
    *(unsigned int*)(p + 0x4) = a;
    return p;
}
