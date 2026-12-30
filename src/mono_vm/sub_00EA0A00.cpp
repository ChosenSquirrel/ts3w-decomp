extern "C" void __cdecl sub_00E46B10(unsigned);

extern "C" unsigned __cdecl sub_00EA0A00(void) {
    unsigned val = *(const unsigned*)0x011F45C0u;
    if (__builtin_expect(val != 0, 0)) {
        using Fn = unsigned (__cdecl*)();
        return ((Fn)val)();
    }
    sub_00E46B10(0x10ED1B4u);
    return 0;
}
