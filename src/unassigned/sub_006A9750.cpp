extern "C" int __thiscall sub_006A9750(const char* p, int i) {
    __asm__("" : "+a"(i), "+c"(p));
    return *(const int*)(p + i * 20 + 0x7C);
}
