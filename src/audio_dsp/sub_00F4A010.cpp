// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-block-placement
extern "C" unsigned __cdecl sub_00F4A010(unsigned a1, unsigned a2) {
    if (a2 != 0xFFFFFFFFu) return *(const unsigned*)(a2 * 4 + 0x113CC14);
    return 0x113C0B8u;
}
