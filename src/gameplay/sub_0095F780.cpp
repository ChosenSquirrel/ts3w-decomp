// compiler: clang-cl /clang:-mllvm /clang:-simplifycfg-hoist-common=false /clang:-mllvm /clang:-combiner-reduce-load-op-store-width=false /GS- /clang:-mllvm /clang:-regalloc=basic
extern "C" unsigned __cdecl sub_00936C90(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __thiscall sub_0095F780(unsigned* p, unsigned value) {
    if (value)
        p[2] |= 0x2000;
    else
        p[2] &= ~0x2000u;
    return sub_00936C90(35, p[1], (unsigned)&value);
}
