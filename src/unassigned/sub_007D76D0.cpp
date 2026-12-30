extern "C" char* __thiscall sub_007D76D0(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)p = a;
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0xC) = a;
    *(unsigned int*)(p + 0x10) = a;
    *(unsigned char*)(p + 0x14) = 0x1;
    *(unsigned char*)(p + 0x15) = a;
    return p;
}
