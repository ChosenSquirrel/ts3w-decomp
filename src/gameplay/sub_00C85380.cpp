// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_00C85380(const unsigned* p, unsigned value) {
    if (p[23] != value && p[24] != value) [[unlikely]]
        return 0;
    return 1;
}
