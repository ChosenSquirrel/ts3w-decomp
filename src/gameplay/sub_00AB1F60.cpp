// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement /clang:-mllvm /clang:-fixup-byte-word-insts=false /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __thiscall sub_00AB1F60(const char* a, const char* b) {
    if (a[0] == b[0] && a[1] == b[1] && a[2] == b[2] && a[3] == b[3]) [[unlikely]]
        return 0;
    return 1;
}
