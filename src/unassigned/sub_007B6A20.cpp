extern "C" char* __thiscall sub_007B6A20(char* p) {
    __asm__("" : "+a"(p));
    *(unsigned char*)(p + 0x30) = 0;
    return p;
}
