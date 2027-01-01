// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_004B3EC0(const unsigned* p) {
    if (p[25] == 2 && ((const char*)p)[104] != 0) [[unlikely]]
        return 1;
    return 0;
}
