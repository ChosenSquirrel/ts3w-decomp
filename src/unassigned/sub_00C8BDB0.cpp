extern "C" int __thiscall sub_00C8BDB0(const char* p, int i) {
    const char* q = *(const char* const*)(p + 0x14C);
    __asm__("" : "+a"(i), "+c"(q));
    return *(const int*)(q + i * 24 + 0x10);
}
