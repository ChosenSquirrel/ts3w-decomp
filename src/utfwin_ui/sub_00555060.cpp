// compiler: clang-cl /clang:-mllvm /clang:-disable-block-placement /clang:-mllvm /clang:-misched=ilpmax
extern "C" const int* __cdecl sub_00555060(const int* a, const int* b) {
    if (*a < *b) [[unlikely]]
        a = b;
    return a;
}
