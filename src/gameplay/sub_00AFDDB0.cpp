// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __cdecl sub_00AFDDB0(const unsigned* p) {
    if (p != nullptr &&
        (p[11] & *(const unsigned*)0x11E9138) != 0 &&
        (p[11] & *(const unsigned*)0x11E90FC) == 0)
        return 1;
    return 0;
}
