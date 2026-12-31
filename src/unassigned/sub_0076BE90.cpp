// compiler: clang-cl /O1 /clang:-mllvm /clang:-misched=ilpmin
extern "C" __attribute__((target("sse2"))) void __thiscall sub_0076BE90(char* p, float a, float b) {
    *(float*)p = a;
    float c = b;
    *(float*)(p + 4) = c;
}
