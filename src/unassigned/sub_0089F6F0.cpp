extern "C" bool __thiscall sub_0089F6F0(const char* p) {
    int a = 0;
    __asm__("" : "+a"(a));
    return *(const int*)(p + 0x40) == (int)a;
}
