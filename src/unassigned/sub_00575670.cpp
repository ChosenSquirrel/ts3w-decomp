extern "C" int __thiscall sub_00575670(const char* p, int i) {
    const char* q = *(const char* const*)(p + 0x4);
    __asm__("" : "+a"(i), "+c"(q));
    return *(const int*)((const char*)((unsigned int)i * 112 + (unsigned int)q) + 0x40);
}
