// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_00814B50(const char* p) {
    if (p[0] == 0 &&
        p[1] == 0 &&
        p[2] == 0 &&
        p[3] == 0 &&
        p[5] == 0 &&
        p[6] == 0 &&
        p[8] == 0 &&
        p[9] == 0)
        return 0;
    return 1;
}
