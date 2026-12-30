extern "C" char* __thiscall sub_00443B00(char* p) {
    unsigned int a = 0;
    __asm__("" : "+a"(p), "+c"(a));
    *(unsigned int*)p = 0xF9EAA8;
    *(unsigned int*)(p + 0x4) = a;
    *(unsigned int*)(p + 0x8) = a;
    *(unsigned int*)(p + 0xC) = a;
    *(unsigned char*)(p + 0x10) = a;
    return p;
}
