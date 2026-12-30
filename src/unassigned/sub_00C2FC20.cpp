extern "C" char* __thiscall sub_00C2FC20(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)p = 0x1076C8C;
    *(unsigned int*)(p + 0xC) = a;
    *(unsigned int*)(p + 0x10) = a;
    *(unsigned int*)(p + 0x14) = 0xFFFFFFFF;
    *(unsigned char*)(p + 0x90) = a;
    return p;
}
