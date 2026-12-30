extern "C" char* __thiscall sub_006A8EF0(char* p) {
    __asm__("" : "+a"(p));
    *(unsigned int*)p = 0x40;
    *(unsigned int*)(p + 0x4) = 0x40;
    *(unsigned int*)(p + 0x8) = 0x2;
    return p;
}
