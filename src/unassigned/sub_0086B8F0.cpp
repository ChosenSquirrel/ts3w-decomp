extern "C" char* __thiscall sub_0086B8F0(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)p = a;
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned char*)(p + 0x8) = a;
    return p;
}
