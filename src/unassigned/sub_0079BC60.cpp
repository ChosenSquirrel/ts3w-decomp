extern "C" int __thiscall sub_0079BC60(const char* p, int a) {
    const int* q = *(const int* const*)(p + 0x1C);
    __asm__("" : "+a"(q));
    __asm__("" : "+c"(a));
    return q[a];
}
