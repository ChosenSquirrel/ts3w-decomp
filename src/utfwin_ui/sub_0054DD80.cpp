// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __cdecl sub_0054DD80(const unsigned* a, const unsigned* b) {
    if (a[0] == b[0] && a[2] == b[2] && a[3] == b[3] && a[1] == b[1]) [[unlikely]]
        return 0;
    return 1;
}
