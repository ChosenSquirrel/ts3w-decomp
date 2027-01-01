// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __cdecl sub_00E9C800(const unsigned* a, const unsigned* b) {
    if (a[0] == b[0] && a[1] == b[1]) [[unlikely]]
        return 1;
    return 0;
}
