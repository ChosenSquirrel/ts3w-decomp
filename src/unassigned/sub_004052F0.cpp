extern "C" int __thiscall sub_004052F0(const char* p, int a) {
    const int* q = *(const int* const*)(p + 0x10);
    __asm__("" : "+a"(q));
    __asm__("" : "+c"(a));
    return q[a];
}
