extern "C" char* __thiscall sub_00F10DB0(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned char*)(p + 0x47) = a;
    *(unsigned int*)(p + 0x4C) = a;
    *(unsigned int*)(p + 0x1B0) = a;
    *(unsigned int*)p = 0x112BF18;
    *(unsigned int*)(p + 0x25B8) = a;
    *(unsigned int*)(p + 0x25BC) = a;
    *(unsigned int*)(p + 0x25C0) = a;
    *(unsigned int*)(p + 0x2DCC) = a;
    *(unsigned int*)(p + 0x2DD0) = a;
    *(unsigned int*)(p + 0x2DD4) = a;
    *(unsigned int*)(p + 0x2DE0) = a;
    *(unsigned char*)(p + 0x2DE4) = 0x1;
    return p;
}
