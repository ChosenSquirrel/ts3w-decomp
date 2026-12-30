extern "C" bool __thiscall sub_006D0BA0(const char* p) {
    int a = *(const int*)(p + 0x14);
    __asm__("" : "+a"(a));
    return a != *(const int*)(p + 0x18);
}
