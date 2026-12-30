extern "C" int __thiscall sub_0057FF00(const char* p, int a) {
    const int* q = *(const int* const*)(p);
    __asm__("" : "+a"(q));
    __asm__("" : "+c"(a));
    return q[a];
}
