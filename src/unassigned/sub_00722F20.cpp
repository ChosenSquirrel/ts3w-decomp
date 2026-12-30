extern "C" int __thiscall sub_00722F20(const char* p) {
    const volatile int* q = (const volatile int*)(p + 0x10);
    int a = *q;
    __asm__("" : "+a"(a));
    return __builtin_expect(a & 3, 0) ? 0 : *q;
}
