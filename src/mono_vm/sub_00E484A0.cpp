extern "C" unsigned __cdecl sub_00E483E0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00E484A0(unsigned a1, unsigned a2) {
    if (__builtin_expect(a1 != 0, 0)) {
        if (__builtin_expect(a2 != 0, 0)) return sub_00E483E0(a1, a2, 0xFFFFFFFFu);
        using Fn = void (__cdecl*)(unsigned, unsigned, unsigned, unsigned);
        (*(Fn*)0x00F955BCu)(0x108CA30u, 0x108D130u, 0x70u, 0x108D150u);
        return a1;
    }
    using val = void (__cdecl*)(unsigned, unsigned, unsigned, unsigned);
    (*(val*)0x00F955BCu)(0x108CA30u, 0x108D130u, 0x6Fu, 0x108CE5Cu);
    return 0;
}
