extern "C" bool __thiscall sub_0070BE80(const char* p) {
    int a = 0;
    __asm__("" : "+a"(a));
    return *(const unsigned char*)(p + 0x8) != (unsigned char)a;
}
