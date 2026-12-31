// compiler: clang-cl /clang:-mllvm /clang:-phi-node-folding-threshold=0 /clang:-mllvm /clang:-disable-block-placement /clang:-mllvm /clang:-fixup-byte-word-insts=false /clang:-mllvm /clang:-misched=ilpmax
extern "C" int __thiscall sub_0064FCE0(const unsigned short* self, const unsigned short* other) {
    if (__builtin_expect(self[0] == other[0], 1) && __builtin_expect(self[1] == other[1], 0)) {
        return 1;
    }
    return 0;
}
