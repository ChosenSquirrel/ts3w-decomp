// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmax
extern "C" void __thiscall sub_00ECC700(char* p, float a, float b) {
    *(float*)(p + 0x10) = a;
    *(float*)(p + 0x14) = b;
}
