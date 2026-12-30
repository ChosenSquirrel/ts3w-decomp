// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" unsigned __cdecl sub_00F7E8A6(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_004303C0(unsigned a1, unsigned a2, unsigned a3) {
    return sub_00F7E8A6(a2, a1, a3 << 7);
}
