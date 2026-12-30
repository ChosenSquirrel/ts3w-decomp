extern "C" int __thiscall sub_006DB810(const char* p) {
    const volatile int* q = (const volatile int*)(p + 0x8);
    int a = *q;
    __asm__("" : "+a"(a));
    return __builtin_expect(a & 3, 0) ? 0 : *q;
}
