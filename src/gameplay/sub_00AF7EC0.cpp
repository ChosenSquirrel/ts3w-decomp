extern "C" unsigned char* __thiscall sub_00AF7EC0(unsigned char* p) {
    __asm__("" : "+a"(p));
    *(unsigned*)p <<= 1;
    return p;
}
