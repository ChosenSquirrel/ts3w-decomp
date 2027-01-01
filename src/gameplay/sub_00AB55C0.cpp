// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_00AB55C0(const unsigned* const* p) {
    if (p[166] != nullptr && p[166][72] != p[166][73]) [[unlikely]]
        return 1;
    return 0;
}
