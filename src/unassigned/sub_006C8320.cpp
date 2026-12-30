extern "C" char* __thiscall sub_006C8320(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)p = a;
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0xC) = 0xFF59DC;
    *(unsigned int*)(p + 0x10) = 0xFFFFFFFF;
    *(unsigned int*)(p + 0x14) = 0xFFFFFFF;
    *(unsigned int*)(p + 0x18) = a;
    return p;
}
