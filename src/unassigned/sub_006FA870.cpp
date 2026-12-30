extern "C" bool __thiscall sub_006FA870(const char* p) {
    int a = 0;
    __asm__("" : "+a"(a));
    return *(const int*)(p + 0x50) != (int)a;
}
