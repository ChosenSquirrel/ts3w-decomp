// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement /clang:-mllvm /clang:-fixup-byte-word-insts=false /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_00CB3440(const char* a, const char* b) {
    if (a[2] == b[2] && a[0] == b[0] && a[1] == b[1]) [[unlikely]]
        return 0;
    return 1;
}
