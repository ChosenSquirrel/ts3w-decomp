// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_00A9CFE0(const unsigned* const* p) {
    if (p[64] != nullptr && p[64][12] != 0) [[unlikely]]
        return 1;
    return 0;
}
