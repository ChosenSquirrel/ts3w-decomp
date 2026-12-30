extern "C" bool __thiscall sub_00AE06D0(const char* p) {
    int a = 0;
    __asm__("" : "+a"(a));
    return *(const unsigned char*)(p + 0x5C) == (unsigned char)a;
}
