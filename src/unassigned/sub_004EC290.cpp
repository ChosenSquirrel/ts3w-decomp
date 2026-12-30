extern "C" char* __thiscall sub_004EC290(char* p) {
    __asm__("" : "+a"(p));
    *(unsigned short*)p = 0;
    return p;
}
