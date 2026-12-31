// compiler: clang-cl /GS- /clang:-mllvm /clang:-regalloc=basic
extern "C" unsigned __cdecl sub_00E46C00(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00E46DD0(unsigned value, unsigned arg) {
    return sub_00E46C00(0xFB1E54, value, (unsigned)&arg);
}
