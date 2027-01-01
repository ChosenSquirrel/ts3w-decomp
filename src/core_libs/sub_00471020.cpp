// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_00471020(const unsigned* p) {
    if (p[18] == 0 && ((const char*)p)[4] != 0) [[unlikely]]
        return 1;
    return 0;
}
