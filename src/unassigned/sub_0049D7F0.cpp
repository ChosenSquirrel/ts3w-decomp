extern "C" const char* __thiscall sub_0049D7F0(const char* p, int i) {
    const char* q = *(const char* const*)(p + 0x4);
    __asm__("" : "+a"(i), "+c"(q));
    return q + i * 20;
}
