// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_00A9C650(const unsigned* a, const unsigned* b) {
    if (a[4] == b[0] && a[6] == b[2] && a[7] == b[3] && a[5] == b[1]) [[unlikely]]
        return 1;
    return 0;
}
