// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __thiscall sub_00AB55C0(const unsigned* const*);

extern "C" unsigned __cdecl sub_00B03090(const unsigned* const* p) {
    if (p && p[186] == 0 && (unsigned char)sub_00AB55C0(p) == 0)
        return 1;
    return 0;
}
