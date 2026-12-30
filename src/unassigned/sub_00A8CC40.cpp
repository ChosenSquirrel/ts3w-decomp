extern "C" bool __thiscall sub_00A8CC40(const char* p) {
    int a = 0;
    __asm__("" : "+a"(a));
    return *(const int*)(p + 0x188) != (int)a;
}
