extern "C" int __thiscall sub_00C9B940(const char* p, int a) {
    const int* q = *(const int* const*)(p + 0x124);
    __asm__("" : "+a"(q));
    __asm__("" : "+c"(a));
    return q[a];
}
