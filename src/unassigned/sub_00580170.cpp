// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" __attribute__((target("sse2"))) void __thiscall sub_00580170(char* p, float a) {
    char* q = *(char**)(p + 0x20);
    *(float*)(q + 0x3C) = a;
}
