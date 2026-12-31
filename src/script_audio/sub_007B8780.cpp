// compiler: clang-cl /arch:SSE2 /clang:-mllvm /clang:-misched=ilpmax
extern "C" void __cdecl sub_007B8780(float x, float y) {
    float* p = (float*)0x1163210;
    p[0] = x;
    p[1] = y;
}
