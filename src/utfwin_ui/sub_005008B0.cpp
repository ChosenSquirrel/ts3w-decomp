// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_005008B0(const unsigned* p) {
    if (p[0] == 0 && p[1] == 0 && p[2] == 0 && p[3] == 0)
        return 1;
    return 0;
}
