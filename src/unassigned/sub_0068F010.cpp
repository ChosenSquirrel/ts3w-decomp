extern "C" bool __thiscall sub_0068F010(const char* p) {
    int a = 0;
    __asm__("" : "+a"(a));
    return *(const int*)(p + 0x58) != (int)a;
}
