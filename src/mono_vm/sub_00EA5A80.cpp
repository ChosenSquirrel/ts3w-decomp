extern "C" void __cdecl sub_00D70A60(unsigned*);

extern "C" void __cdecl sub_00EA5A80(unsigned* volatile input) {
    unsigned* p = input;
    if (__builtin_expect(p[1] == 0, 1))
        [[clang::musttail]] return sub_00D70A60(p);
}
