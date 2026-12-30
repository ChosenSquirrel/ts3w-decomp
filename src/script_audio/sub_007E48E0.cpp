extern "C" void* __thiscall sub_00517B60(void*, unsigned);

extern "C" void* __thiscall sub_007E48E0(void* p, unsigned x) {
    __asm__("" : "+a"(x));
    if (__builtin_expect(x == 0x62569B0u, 1))
        return p;
    [[clang::musttail]] return sub_00517B60(p, x);
}
