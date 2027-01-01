// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __cdecl sub_00AFE2D0(const unsigned* p) {
    if (p != nullptr && (p[6] & 0x0C001A00) != 0) [[unlikely]]
        return 1;
    return 0;
}
