// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_008491E0(const int* p) {
    if (p[92] < p[91] && p[93] >= p[92] && p[147] == p[146]) [[unlikely]]
        return 1;
    return 0;
}
