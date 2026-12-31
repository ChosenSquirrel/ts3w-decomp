// compiler: clang-cl /arch:SSE2 /clang:-mllvm /clang:-misched=ilpmax
extern "C" void __thiscall sub_0076BEB0(float* p, float x, float y, float z) {
    p[0] = x;
    p[1] = y;
    p[2] = z;
}
