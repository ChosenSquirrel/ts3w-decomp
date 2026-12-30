// compiler: clang-cl /clang:-mllvm /clang:-misched=ilpmin
extern "C" float __cdecl sub_008C3FA0(unsigned a1, unsigned a2) {
    return (((*(const float*)((char*)a1 + 8)) * (*(const float*)((char*)a2 + 8))) + ((*(const float*)((char*)a1 + 4)) * (*(const float*)((char*)a2 + 4)))) + ((*(const float*)a1) * (*(const float*)a2));
}
