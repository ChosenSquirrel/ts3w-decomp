// compiler: clang-cl /GS- /clang:-mllvm /clang:-regalloc=basic
extern "C" unsigned __cdecl sub_00936C90(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __thiscall sub_0095F740(unsigned* p, unsigned value) {
    return sub_00936C90(41, p[1], (unsigned)&value);
}
