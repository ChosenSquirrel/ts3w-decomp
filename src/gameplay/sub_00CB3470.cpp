// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement /clang:-mllvm /clang:-fixup-byte-word-insts=false /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_00CB3470(const char* a, const char* b) {
    if (a[2] == b[2] &&
        a[0] == b[0] &&
        a[1] == b[1] &&
        a[5] == b[5] &&
        a[3] == b[3] &&
        a[4] == b[4]) [[unlikely]]
        return 0;
    return 1;
}
