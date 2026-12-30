extern "C" const char* __thiscall sub_0064E570(const char* p, int i) {
    const char* q = *(const char* const*)(p + 0x8);
    __asm__("" : "+a"(i), "+c"(q));
    return q + i * 40;
}
