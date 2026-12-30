extern "C" bool __thiscall sub_00B17730(const char* p) {
    int a = 0;
    __asm__("" : "+a"(a));
    return *(const int*)(p + 0x28) != (int)a;
}
