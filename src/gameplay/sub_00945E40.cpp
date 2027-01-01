// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_00945E40(const char* p) {
    if (p[2420] != 0 && p[2421] != 0 && p[2422] != 0) [[unlikely]]
        return 1;
    return 0;
}
