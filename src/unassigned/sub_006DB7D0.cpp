extern "C" bool __thiscall sub_006DB7D0(const char* p) {
    int a = 0;
    __asm__("" : "+a"(a));
    return *(const int*)(p + 0x44) != (int)a;
}
