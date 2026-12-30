extern "C" char* __thiscall sub_007098F0(char* p) {
    __asm__("" : "+a"(p));
    *(unsigned int*)p = 0;
    *(unsigned int*)(p + 0x4) = 0;
    return p;
}
