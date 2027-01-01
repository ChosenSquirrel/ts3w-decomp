// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_009A2E50(const unsigned* p) {
    if (p[30] != 0 && p[9] != p[10]) [[unlikely]]
        return 1;
    return 0;
}
