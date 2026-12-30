extern "C" void* __thiscall sub_00513600(void*, unsigned);

extern "C" void* __thiscall sub_005482C0(void* p, unsigned x) {
    __asm__("" : "+a"(x));
    if (__builtin_expect(x == 0x8FB339CDu, 1))
        return p;
    [[clang::musttail]] return sub_00513600(p, x);
}
