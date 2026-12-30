extern "C" char* __thiscall sub_004D7420(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)p = 0xFB7B48;
    *(unsigned int*)(p + 0x104) = a;
    *(unsigned int*)(p + 0x508) = a;
    *(unsigned char*)(p + 0x4) = a;
    return p;
}
