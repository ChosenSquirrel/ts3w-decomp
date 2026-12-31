// compiler: clang-cl /clang:-mllvm /clang:-disable-branch-fold
extern "C" void* __cdecl sub_00F69370(int);
extern "C" void* __cdecl sub_00F67880();
extern "C" void* __cdecl sub_00F67C10(int x) {
    if (__builtin_expect(x <= 0, 1)) {
        [[clang::musttail]] return sub_00F69370(x);
    }
    if (__builtin_expect(x == 0x2AF9, 0)) {
        return (void*)0x0113F744;
    }
    return sub_00F67880();
}