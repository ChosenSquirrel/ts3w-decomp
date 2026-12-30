extern "C" bool __thiscall sub_00AB1890(const char* p) {
    int a = 0;
    __asm__("" : "+a"(a));
    return *(const int*)(p + 0x298) != (int)a;
}
