// compiler: clang-cl /clang:-mllvm /clang:-phi-node-folding-threshold=0 /clang:-mllvm /clang:-disable-block-placement /clang:-mllvm /clang:-fixup-byte-word-insts=false /clang:-mllvm /clang:-misched=ilpmax
extern "C" int __thiscall sub_00A554E0(const unsigned char* self, const unsigned char* other) {
    if (__builtin_expect(self[2] == other[2], 1) && __builtin_expect(self[0] == other[0], 1) &&
        __builtin_expect(self[1] == other[1], 1) && __builtin_expect(self[5] == other[5], 1) &&
        __builtin_expect(self[3] == other[3], 1) && __builtin_expect(self[4] == other[4], 0)) {
        return 1;
    }
    return 0;
}
