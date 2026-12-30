extern "C" void __cdecl sub_00E4CD60(unsigned*);

extern "C" void __cdecl sub_00E4D520(unsigned* volatile input) {
    unsigned* p = input;
    if (__builtin_expect(p >= *(unsigned**)0x1194824 && p < *(unsigned**)0x11F2FC4, 1))
        [[clang::musttail]] return sub_00E4CD60(p);
}
