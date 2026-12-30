extern "C" int __thiscall sub_007260E0(const char* p, int i) {
    __asm__("" : "+a"(i), "+c"(p));
    return *(const int*)(p + i * 12 + 0x2C);
}
