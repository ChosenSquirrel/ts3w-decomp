extern "C" char* __thiscall sub_00C87C10(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)p = a;
    *(unsigned int*)(p + 0x14) = a;
    *(unsigned int*)(p + 0x10) = a;
    *(unsigned char*)(p + 0x34) = a;
    *(unsigned int*)(p + 0x8) = a;
    return p;
}
