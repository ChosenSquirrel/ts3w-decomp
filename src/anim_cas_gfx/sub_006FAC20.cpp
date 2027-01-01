// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" bool __thiscall sub_006FA870(const char*);

extern "C" unsigned __thiscall sub_006FAC20(char** p) {
    if (p[14] != nullptr && sub_006FA870(p[14])) [[unlikely]]
        return 1;
    return 0;
}
