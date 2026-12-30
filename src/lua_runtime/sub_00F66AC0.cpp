// compiler: clang-cl /GS-
extern "C" unsigned __cdecl sub_00F66AC0(unsigned a1, unsigned a2, unsigned a3, unsigned a4, unsigned a5) {
    *(double*)a1 = *(const double*)&a2;
    *(double*)((char*)a1 + 8) = *(const double*)&a4;
    return a1;
}
