extern "C" int __thiscall sub_0079BC40(const char* p, int a) {
    const int* q = *(const int* const*)(p + 0xC);
    __asm__("" : "+a"(q));
    __asm__("" : "+c"(a));
    return q[a];
}
