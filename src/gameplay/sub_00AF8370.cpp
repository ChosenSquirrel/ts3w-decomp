// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement /clang:-mllvm /clang:-fixup-byte-word-insts=false
extern "C" unsigned __thiscall sub_00AF8370(const char* p) {
    if (p[9] != p[4] && p[9] != p[5]) [[unlikely]]
        return 0;
    return 1;
}
