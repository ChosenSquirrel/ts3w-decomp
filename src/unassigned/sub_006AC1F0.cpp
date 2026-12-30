extern "C" bool __thiscall sub_006AC1F0(const char* p) {
    int a = 0;
    __asm__("" : "+a"(a));
    return *(const int*)(p + 0x1C) != (int)a;
}
