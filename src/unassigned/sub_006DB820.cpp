extern "C" int __thiscall sub_006DB820(const char* p) {
    const volatile int* q = (const volatile int*)(p + 0xC);
    int a = *q;
    return __builtin_expect(a & 3, 0) ? 0 : *q;
}
