// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_00AB17D0(const unsigned* const* p) {
    if (p[3] != nullptr && p[3][85] == 201) [[unlikely]]
        return 1;
    return 0;
}
