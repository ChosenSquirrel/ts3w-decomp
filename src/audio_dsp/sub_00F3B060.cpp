// compiler: clang-cl /clang:-mllvm /clang:-enable-misched=false
extern "C" unsigned __cdecl sub_00F3B060(unsigned a1, unsigned a2) {
    *(unsigned*)((char*)a1 + 0x43E0) = 0x3Fu - a2;
    *(unsigned*)((char*)a1 + 0x43E4) = 0x3Fu - a2;
    return 0x3Fu - a2;
}
