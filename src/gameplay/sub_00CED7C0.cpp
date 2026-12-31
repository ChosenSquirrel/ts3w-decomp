// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax /clang:-mllvm /clang:-combiner-store-merging=false
extern "C" void __thiscall sub_00CED7C0(unsigned* p, unsigned value, const unsigned* src) {
    p[14] = value;
    p[15] = src[0];
    p[16] = src[1];
    p[17] = src[2];
    ((char*)p)[53] = 1;
    ((char*)p)[54] = 0;
}
