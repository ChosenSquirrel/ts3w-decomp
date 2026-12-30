extern "C" unsigned __cdecl sub_00E459C0(unsigned a1) {
    if (__builtin_expect(a1 != 0, 0)) {
        unsigned val = *(const unsigned*)((char*)a1 + 0x10);
        return val;
    }
    using Fn = void (__cdecl*)(unsigned, unsigned, unsigned, unsigned);
    (*(Fn*)0x00F955BCu)(0x108CA30u, 0x108CC10u, 0x118u, 0x108CC34u);
    return 0;
}
