// compiler: clang-cl /clang:-mllvm /clang:-combiner-reduce-load-op-store-width=false
extern "C" void __cdecl sub_0043DE90(unsigned enabled, unsigned* p, unsigned value) {
    if (__builtin_expect(enabled != 0, 1) && __builtin_expect(p != nullptr, 1)) {
        p[2] |= 64;
        p[31] = value;
    }
}
