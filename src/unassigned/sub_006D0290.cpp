extern "C" int __thiscall sub_006D0290(const char* p, int i) {
    const char* q = *(const char* const*)(p + 0x28);
    __asm__("" : "+a"(i), "+c"(q));
    return *(const int*)(q + i * 40);
}
