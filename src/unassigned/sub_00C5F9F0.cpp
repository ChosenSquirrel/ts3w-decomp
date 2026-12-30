extern "C" bool __thiscall sub_00C5F9F0(const char* p) {
    int a = 0;
    __asm__("" : "+a"(a));
    return *(const unsigned char*)(p + 0x43) == (unsigned char)a;
}
