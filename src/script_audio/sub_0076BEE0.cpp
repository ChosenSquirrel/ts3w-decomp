// compiler: clang-cl /arch:SSE2 /clang:-mllvm /clang:-misched=ilpmax /clang:-mllvm /clang:-combiner-store-merging=false
extern "C" void __thiscall sub_0076BEE0(float* p, float x, float y, float z, float w) {
    p[0] = x;
    p[1] = y;
    p[2] = z;
    p[3] = w;
}
