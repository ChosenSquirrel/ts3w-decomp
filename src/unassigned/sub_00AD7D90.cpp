extern "C" bool __thiscall sub_00AD7D90(const char* p) {
    int a = 0;
    __asm__("" : "+a"(a));
    return *(const int*)(p + 0x14) != (int)a;
}
