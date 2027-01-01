// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_00CBC600(const unsigned* p) {
    if (((const char*)p)[25] && ((p[0] ^ p[1]) & 1)) [[unlikely]]
        return 1;
    return 0;
}
