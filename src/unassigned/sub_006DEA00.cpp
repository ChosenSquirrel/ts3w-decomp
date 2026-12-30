extern "C" char* __thiscall sub_006DEA00(char* p) {
    __asm__("" : "+a"(p));
    *(unsigned int*)p = 0xFE1A5C;
    *(unsigned int*)(p + 0x8) = 0;
    return p;
}
