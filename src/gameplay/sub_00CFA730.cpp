// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __cdecl sub_00AFDA50(const unsigned*);

extern "C" unsigned __thiscall sub_00CFA730(const unsigned* const* p) {
    if (p[110] && (unsigned char)sub_00AFDA50(p[110])) [[unlikely]]
        return 1;
    return 0;
}
