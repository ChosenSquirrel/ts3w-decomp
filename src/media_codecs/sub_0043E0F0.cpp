// compiler: clang-cl /clang:-mllvm /clang:-combiner-reduce-load-op-store-width=false /clang:-mllvm /clang:-fixup-byte-word-insts=false /clang:-mllvm /clang:-misched=ilpmax
extern "C" __attribute__((target("tune=pentium4"))) void __cdecl sub_0043E0F0(unsigned enabled, char* p, unsigned a, unsigned short b) {
    if (__builtin_expect(enabled != 0, 1) && __builtin_expect(p != nullptr, 1)) {
        *(unsigned*)(p + 8) |= 8u;
        *(unsigned*)(p + 0x10) = a;
        *(unsigned short*)(p + 0x14) = b;
    }
}
