// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmin
extern "C" void __thiscall sub_006E9AC0(unsigned*, unsigned);

extern "C" void __thiscall sub_0071E620(unsigned* p, unsigned value) {
    if (value != 0)
        [[clang::musttail]] return sub_006E9AC0(p + 3160, value);
}
