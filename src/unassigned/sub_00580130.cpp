// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" __attribute__((target("sse2"))) void __thiscall sub_00580130(char* p, float a) {
    char* q = *(char**)(p + 0x20);
    *(float*)(q + 0x34) = a;
}
